// #include "context.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree-sitter/lib/include/tree_sitter/api.h"
#include "node.h"

struct lox_option OPTION;
const TSLanguage *tree_sitter_lox();

// code repository

static struct code_repo {
    uint32_t size;
    uint32_t capa;

    struct code_entry {
        const char *name;
        NODE *body;
    } *entries;
} code_repo;

static struct code_entry *
code_repo_new_entry(void)
{
    if (code_repo.size < code_repo.capa) {
        return &code_repo.entries[code_repo.size++];
    }
    else {
        uint32_t capa = code_repo.capa * 2;
        if (capa == 0) {
            capa = 8;
        }
        code_repo.entries = realloc(code_repo.entries, sizeof(struct code_entry) * capa);

        if (code_repo.entries) {
            code_repo.capa = capa;
            return code_repo_new_entry();
        }
        else {
            fprintf(stderr, "no memory for capa:%u\n", capa);
            exit(1);
        }
    }
}

NODE *
code_repo_fnid(node_hash_t h)
{
    if (h != 0) {
        for (uint32_t i=0; i<code_repo.size; i++) {
            NODE *n = code_repo.entries[i].body;
            if (HASH(n) == h) {
                return n;
            }
        }
    }

    return NULL;
}

void
code_repo_add(const char *name, NODE *body, bool _)
{
    if (body == NULL || code_repo_fnid(HASH(body))) {
        // ignore
    }
    else {
        struct code_entry *ce = code_repo_new_entry();
        ce->name = name;
        ce->body = body;
    }
}

// generate specialized code

static void
generate_sc_entry(FILE *fp, NODE *n, const char *name)
{
    if (n->head.hash_value) {
        fprintf(fp, "    { // %s\n", name);
        fprintf(fp, "     .hash = 0x%lxLL,\n", n->head.hash_value);
        fprintf(fp, "     .dispatcher_name = \"%s\",\n", n->head.dispatcher_name);
        fprintf(fp, "     .dispatcher      = %s,\n", n->head.dispatcher_name);
        fprintf(fp, "    },\n");
    }
    else {
        fprintf(stderr, "hash value is 0 for %s (%p)\n", name, n);
    }
}

static void
generate_specialized_code(NODE *n)
{
    fprintf(stderr, "START generating specialized code\n");

    FILE *fp = fopen("node_specialized.c", "w");

    if (fp == NULL) {
        perror("can't open for write");
        exit(1);
    }

    sc_repo_clear();

    // specialize main
    SPECIALIZE(fp, n);

    // specialize functions
    for (uint32_t i=0; i<code_repo.size; i++) {
        NODE *body = code_repo.entries[i].body;
        SPECIALIZE(fp, body);
    }

    fprintf(fp, "struct specialized_code sc_entries[] = {\n");

    if (n) generate_sc_entry(fp, n, "main");

    for (uint32_t i=0; i<code_repo.size; i++) {
        NODE *body = code_repo.entries[i].body;
        generate_sc_entry(fp, body, code_repo.entries[i].name);
    }

    fprintf(fp, "};\n\n");
    fprintf(fp, "#define NODE_SPECIALIZED_INCLUDED 1\n");

    fclose(fp);
}

/**
 * Reads the entire contents of a file into a dynamically allocated string.
 * The caller is responsible for freeing the returned pointer.
 *
 * @param filename The name of the file to read.
 * @return A pointer to the file's contents, or NULL on error.
 */
char* read_file_contents(const char* filename) {
    FILE* file = NULL;
    char* buffer = NULL;
    long file_size = -1;

    // 1. Open the file in binary read mode ("rb")
    //    "rb" is important to get the correct file size on all systems.
    file = fopen(filename, "rb");
    if (file == NULL) {
        perror("Error opening file");
        return NULL;
    }

    // 2. Seek to the end of the file to find its size
    if (fseek(file, 0, SEEK_END) != 0) {
        perror("Error seeking in file");
        fclose(file);
        return NULL;
    }

    // 3. Get the current file position (which is the size)
    file_size = ftell(file);
    if (file_size == -1) {
        perror("Error getting file size");
        fclose(file);
        return NULL;
    }

    // 4. Rewind to the beginning of the file
    rewind(file);

    // 5. Allocate memory for the buffer
    //    We add +1 for the null terminator ('\0')
    buffer = (char*)malloc(file_size + 1);
    if (buffer == NULL) {
        fprintf(stderr, "Error allocating memory\n");
        fclose(file);
        return NULL;
    }

    // 6. Read the entire file into the buffer
    //    fread returns the number of *items* read, not bytes
    size_t items_read = fread(buffer, 1, file_size, file);
    if (items_read != (size_t)file_size) {
        fprintf(stderr, "Error reading file\n");
        fclose(file);
        free(buffer);
        return NULL;
    }

    // 7. Null-terminate the buffer to make it a valid C-string
    buffer[file_size] = '\0';

    // 8. Clean up and return
    fclose(file);
    return buffer;
}

char * get_text(char * source_code, TSNode node) {
    uint32_t start_byte = ts_node_start_byte(node);
    uint32_t end_byte = ts_node_end_byte(node);
    size_t length = end_byte - start_byte;

    char *node_text = (char *)malloc(length + 1);
    if (node_text == NULL) {
        perror("Failed to allocate memory for node text");
        exit(1);
    }
    strncpy(node_text, source_code + start_byte, length);
    node_text[length] = '\0';
    return node_text;
}

int32_t local_depth;
int32_t local_count;
int32_t base_pointer;
LocalState locals[256 * 64];

int find_local(char* name) {
    for (int i = local_count - 1; i >= base_pointer; i--) {
        LocalState *l = &locals[i];
        if (strcmp(l->name, name) == 0) {
            return i - base_pointer;
        }
    }
    return -1;
}

void add_local(char * ident_name) {
    for (int i = local_count - 1; i >= base_pointer; i--) {
        LocalState *l = &locals[i];
        if (l->depth != local_depth) {
            break;
        }
        if (strcmp(l->name, ident_name) == 0) {
            printf("Repeat definition of variable %s\n", ident_name);
            exit(1); // TODO: Error handling
        }
    }
    if (local_count >= 256 * 64) {
        printf("Too many local variables\n");
        exit(1); // TODO: Error handling
    }
    LocalState *l = &locals[local_count++];
    l->name = ident_name;
    l->depth = local_depth;
}

NODE * generate_seq(NODE ** nodes, int count) {
    NODE * seq = NULL;
    for (int i = count - 1; i >= 0; i--) {
        if (seq) {
            seq = ALLOC_node_seq(nodes[i], seq);
        } else {
            seq = nodes[i];
        }
    }
    if (seq == NULL) {
        return ALLOC_node_nil(0);
    }
    return seq;
}

NODE* parse(char* source_code, CTX *c, TSNode cur_node) {
    if (strcmp(ts_node_type(cur_node), "source_file") == 0) {
        int child_count = ts_node_child_count(cur_node);
        NODE ** nodes = malloc(sizeof(NODE*) * child_count);
        for (int i = 0; i < child_count; i++) {
            TSNode child = ts_node_child(cur_node, i);
            nodes[i] = parse(source_code, c, child);
        }
        return generate_seq(nodes, child_count);
    } else if (strcmp(ts_node_type(cur_node), "function_declaration") == 0) {
        TSNode ident_child = ts_node_child(cur_node, 1);
        char* ident_name = get_text(source_code, ident_child);
        
        int32_t old_base_pointer = base_pointer;
        base_pointer = local_count;
        local_depth += 1;
        int params_count = (ts_node_child_count(cur_node) - 4) / 2;
        for (int i = 0; i < params_count; i++) {
            TSNode child = ts_node_child(cur_node, i * 2 + 3);
            char* name = get_text(source_code, child);
            add_local(name);
        }

        int body_pos = 4;
        if (params_count != 0) {
            body_pos = 5 + (params_count - 1) * 2;
        }

        TSNode body_child = ts_node_child(cur_node, body_pos);
        NODE * inner_body = parse(source_code, c, body_child);
        NODE * body = ALLOC_node_scope(params_count, inner_body);
        code_repo_add(ident_name, body, true);
        local_depth -= 1;
        local_count -= params_count;
        base_pointer = old_base_pointer;

        NODE* function = ALLOC_node_obj_function(params_count, body);
        if (local_depth == 0) {
            return ALLOC_node_var_declaration_global(ident_name, function);
        } else {
            add_local(ident_name);
            return ALLOC_node_var_declaration_local(local_count - base_pointer - 1, function);
        }
    } else if (strcmp(ts_node_type(cur_node), "var_declaration") == 0) {
        int child_count = ts_node_child_count(cur_node);
        TSNode ident = ts_node_child(cur_node, 1);
        char* ident_name = get_text(source_code, ident);
        NODE * init = ALLOC_node_nil(0);
        if (child_count == 5) {
            init = parse(source_code, c, ts_node_child(cur_node, 3));
        }
        if (local_depth == 0) {
            return ALLOC_node_var_declaration_global(ident_name, init);
        } else {
            add_local(ident_name);
            return ALLOC_node_var_declaration_local(local_count - base_pointer - 1, init);
        }
    } else if (strcmp(ts_node_type(cur_node), "block") == 0) {
        local_depth += 1;
        int child_count = ts_node_child_count(cur_node) - 2;
        NODE ** nodes = malloc(sizeof(NODE*) * child_count);
        for (int i = 0; i < child_count; i++) {
            TSNode child = ts_node_child(cur_node, i + 1);
            nodes[i] = parse(source_code, c, child);
        }
        NODE * seq = generate_seq(nodes, child_count);
        local_depth -= 1;
        uint32_t prev_local_count = local_count;
        while (local_count > 0 && locals[local_count - 1].depth > local_depth) {
            local_count -= 1;
        }
        uint32_t env_size = prev_local_count - local_count;
        return ALLOC_node_scope(env_size, seq);
    } else if (strcmp(ts_node_type(cur_node), "print_statement") == 0) {
        TSNode child = ts_node_child(cur_node, 1);
        return ALLOC_node_print(parse(source_code, c, child));
    } else if (strcmp(ts_node_type(cur_node), "return_statement") == 0) {
        if (ts_node_child_count(cur_node) == 2) {
            return ALLOC_node_return(ALLOC_node_nil(0));
        }
        TSNode child = ts_node_child(cur_node, 1);
        return ALLOC_node_return(parse(source_code, c, child));
    } else if (strcmp(ts_node_type(cur_node), "break_statement") == 0) {
        TSNode parent = ts_node_parent(cur_node);
        while (strcmp(ts_node_type(parent), "source_file") != 0 &&
               strcmp(ts_node_type(parent), "function_declaration") != 0 &&
               strcmp(ts_node_type(parent), "while_statement") != 0) {
            parent = ts_node_parent(parent);
        }
        if (strcmp(ts_node_type(parent), "while_statement") == 0) {
            return ALLOC_node_break(0);
        }
        printf("Break must stay in a loop\n");
        exit(1); // TODO: Error handling
    } else if (strcmp(ts_node_type(cur_node), "expression_statement") == 0) {
        TSNode child = ts_node_child(cur_node, 0);
        return ALLOC_node_expr_stmt(parse(source_code, c, child));
    } else if (strcmp(ts_node_type(cur_node), "if_statement") == 0) {
        TSNode cond_child = ts_node_child(cur_node, 2);
        NODE * cond = parse(source_code, c, cond_child);
        TSNode then_child = ts_node_child(cur_node, 4);
        NODE * then = parse(source_code, c, then_child);
        NODE * else_ = ALLOC_node_nil(0);
        if (ts_node_child_count(cur_node) > 6) {
            TSNode else_child = ts_node_child(cur_node, 6);
            else_ = parse(source_code, c, else_child);
        }
        return ALLOC_node_if(cond, then, else_);
    } else if (strcmp(ts_node_type(cur_node), "while_statement") == 0) {
        TSNode cond_child = ts_node_child(cur_node, 2);
        NODE * cond = parse(source_code, c, cond_child);
        TSNode body_child = ts_node_child(cur_node, 4);
        NODE * body = parse(source_code, c, body_child);
        return ALLOC_node_while(cond, body);
    } else if (strcmp(ts_node_type(cur_node), "assignment") == 0) {
        TSNode ident_child = ts_node_child(cur_node, 0);
        char* ident_name = get_text(source_code, ident_child);
        TSNode value_child = ts_node_child(cur_node, 2);
        NODE * value = parse(source_code, c, value_child);
        int local_index = find_local(ident_name);
        if (local_index >= 0) {
            return ALLOC_node_assignment_local(local_index, value);
        }
        return ALLOC_node_assignment_global(ident_name, value);
    } else if (strcmp(ts_node_type(cur_node), "logical_or") == 0) {
        NODE * lhs = parse(source_code, c, ts_node_child(cur_node, 0));
        NODE * rhs = parse(source_code, c, ts_node_child(cur_node, 2));
        return ALLOC_node_or(lhs, rhs);
    } else if (strcmp(ts_node_type(cur_node), "logical_and") == 0) {
        NODE * lhs = parse(source_code, c, ts_node_child(cur_node, 0));
        NODE * rhs = parse(source_code, c, ts_node_child(cur_node, 2));
        return ALLOC_node_and(lhs, rhs);
    } else if (strcmp(ts_node_type(cur_node), "equality") == 0) {
        NODE * lhs = parse(source_code, c, ts_node_child(cur_node, 0));
        const char * op = ts_node_type(ts_node_child(cur_node, 1));
        NODE * rhs = parse(source_code, c, ts_node_child(cur_node, 2));
        if (strcmp(op, "!=") == 0) {
            return ALLOC_node_neq(lhs, rhs);
        } else if (strcmp(op, "==") == 0) {
            return ALLOC_node_eq(lhs, rhs);
        } else {
            printf("NOT MATCHED");
            exit(1); // TODO: Error handling
        }
    } else if (strcmp(ts_node_type(cur_node), "comparison") == 0) {
        NODE * lhs = parse(source_code, c, ts_node_child(cur_node, 0));
        const char * op = ts_node_type(ts_node_child(cur_node, 1));
        NODE * rhs = parse(source_code, c, ts_node_child(cur_node, 2));
        if (strcmp(op, ">=") == 0) {
            return ALLOC_node_ge(lhs, rhs);
        } else if (strcmp(op, ">") == 0) {
            return ALLOC_node_gt(lhs, rhs);
        } else if (strcmp(op, "<=") == 0) {
            return ALLOC_node_le(lhs, rhs);
        } else if (strcmp(op, "<") == 0) {
            return ALLOC_node_lt(lhs, rhs);
        } else {
            printf("NOT MATCHED");
            exit(1); // TODO: Error handling
        }
    } else if (strcmp(ts_node_type(cur_node), "term") == 0) {
        NODE * lhs = parse(source_code, c, ts_node_child(cur_node, 0));
        const char * op = ts_node_type(ts_node_child(cur_node, 1));
        NODE * rhs = parse(source_code, c, ts_node_child(cur_node, 2));
        if (strcmp(op, "-") == 0) {
            return ALLOC_node_sub(lhs, rhs);
        } else if (strcmp(op, "+") == 0) {
            return ALLOC_node_add(lhs, rhs);
        } else {
            printf("NOT MATCHED");
            exit(1); // TODO: Error handling
        }
    } else if (strcmp(ts_node_type(cur_node), "factor") == 0) {
        NODE * lhs = parse(source_code, c, ts_node_child(cur_node, 0));
        const char * op = ts_node_type(ts_node_child(cur_node, 1));
        NODE * rhs = parse(source_code, c, ts_node_child(cur_node, 2));
        if (strcmp(op, "/") == 0) {
            return ALLOC_node_div(lhs, rhs);
        } else if (strcmp(op, "*") == 0) {
            return ALLOC_node_mul(lhs, rhs);
        } else if (strcmp(op, "mod") == 0) {
            return ALLOC_node_mod(lhs, rhs);
        } else {
            printf("NOT MATCHED");
            exit(1); // TODO: Error handling, add mod
        }
    } else if (strcmp(ts_node_type(cur_node), "unary") == 0) {
        const char * op = ts_node_type(ts_node_child(cur_node, 0));
        NODE * arg = parse(source_code, c, ts_node_child(cur_node, 1));
        if (strcmp(op, "-") == 0) {
            return ALLOC_node_unary_sub(arg);
        } else if (strcmp(op, "+") == 0) {
            return ALLOC_node_unary_add(arg);
        } else if (strcmp(op, "!") == 0) {
            return ALLOC_node_not(arg);
        } else {
            printf("NOT MATCHED");
            exit(1); // TODO: Error handling
        }
    } else if (strcmp(ts_node_type(cur_node), "call") == 0) {
        TSNode func_child = ts_node_child(cur_node, 0);
        NODE * func = parse(source_code, c, func_child);
        int params_count = (ts_node_child_count(cur_node) - 2) / 2;
        NODE ** params = malloc(sizeof(NODE*) * params_count);
        for (int i = 0; i < params_count; i++) {
            TSNode child = ts_node_child(cur_node, i * 2 + 2);
            params[i] = ALLOC_node_args(i, parse(source_code, c, child));
        }
        NODE * seq = generate_seq(params, params_count);
        return ALLOC_node_call(func, params_count, seq);
    } else if (strcmp(ts_node_type(cur_node), "identifier") == 0) {
        char * ident_name = get_text(source_code, cur_node);
        int local_index = find_local(ident_name);
        if (local_index >= 0) {
            return ALLOC_node_ident_local(local_index);
        }
        return ALLOC_node_ident_global(ident_name);
    } else if (strcmp(ts_node_type(cur_node), "number") == 0) {
        char * str = get_text(source_code, cur_node);
        return ALLOC_node_num(atof(str));
    } else if (strcmp(ts_node_type(cur_node), "string_holder") == 0) {
        char * str = get_text(source_code, ts_node_child(cur_node, 1));
        return ALLOC_node_obj_string(str);
    } else if (strcmp(ts_node_type(cur_node), "nil") == 0) {
        return ALLOC_node_nil(0);
    } else if (strcmp(ts_node_type(cur_node), "true") == 0) {
        return ALLOC_node_bool(true);
    } else if (strcmp(ts_node_type(cur_node), "false") == 0) {
        return ALLOC_node_bool(false);
    } else if (strcmp(ts_node_type(cur_node), "group") == 0) {
        return parse(source_code, c, ts_node_child(cur_node, 1));
    }
    printf("Error Token: %s\n", ts_node_type(cur_node));
    exit(1); // TODO: Error handling
}

int
main(int argc, char *argv[])
{
    INIT();
    CTX *c = malloc(sizeof(CTX));
    init_ctx(c);

    if (argc < 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return 1;
    }
    char* filename = argv[1];
    char* contents = read_file_contents(filename);
    if (contents == NULL) {
        return 1;
    }

    TSParser *parser = ts_parser_new();
    ts_parser_set_language(parser, tree_sitter_lox());
    TSTree *tree = ts_parser_parse_string(
        parser, 
        NULL, 
        contents, 
        strlen(contents));
    TSNode root_node = ts_tree_root_node(tree);

    NODE *ast = parse(contents, c, root_node);
    DUMP(stdout, ast, true);
    printf("\n");
    OPTIMIZE(ast);

    // printf("result: %s\n", ((ObjString *)EVAL(c, ast).value.obj)->chars);
    EVAL(c, ast);
    
    generate_specialized_code(ast);
    ts_tree_delete(tree);
    ts_parser_delete(parser);
    free(contents);
    return 0;
}
