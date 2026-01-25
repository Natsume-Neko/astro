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
    // fprintf(stderr, "START generating specialized code\n");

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

void check_for_syntax_errors(TSNode root_node, const TSLanguage *language, const char *source_code) {
    // 1. Fast Check: If the root has no errors, we are done.
    if (!ts_node_has_error(root_node)) {
        // fprintf(stderr, "No syntax errors found.\n");
        return;
    }

    fprintf(stderr, "Syntax errors detected!\n");

    // 2. Create a Query to find all error nodes
    // We look for actual (ERROR) nodes and (MISSING) nodes (when a token was expected but not found)
    const char *query_string = "(ERROR) @syntax_error (MISSING) @syntax_error";
    uint32_t error_offset;
    TSQueryError error_type;
    
    TSQuery *query = ts_query_new(
        language,
        query_string,
        strlen(query_string),
        &error_offset,
        &error_type
    );

    if (!query) {
        fprintf(stderr, "Invalid query syntax at offset %u\n", error_offset);
        return;
    }

    // 3. Execute the Query
    TSQueryCursor *cursor = ts_query_cursor_new();
    ts_query_cursor_exec(cursor, query, root_node);

    TSQueryMatch match;
    while (ts_query_cursor_next_match(cursor, &match)) {
        for (int i = 0; i < match.capture_count; i++) {
            TSNode error_node = match.captures[i].node;
            
            // Get position
            TSPoint start = ts_node_start_point(error_node);

            // Get the text that caused the error
            uint32_t start_byte = ts_node_start_byte(error_node);
            uint32_t end_byte = ts_node_end_byte(error_node);
            
            // Print nice error message
            fprintf(stderr, "  -> Error at line %u, column %u: Unexpected text '%.*s'\n",
                   start.row + 1, // +1 for 1-based line number
                   start.column + 1,
                   (int)(end_byte - start_byte),
                   source_code + start_byte);
        }
    }

    // Cleanup
    ts_query_cursor_delete(cursor);
    ts_query_delete(query);
    exit(65);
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

struct CompileState {
    int32_t local_depth;
    int32_t local_count;
    int32_t base_pointer;
    int32_t upvalue_count;
    Upvalue upvalues[256];
} compile_states[64];
uint32_t compile_state_depth = 0;
LocalState locals[256 * 64];
ClassCompileState *current_class = NULL;

static int32_t get_local_count() {
    return compile_states[compile_state_depth].local_count;
}

static int32_t get_base_pointer() {
    return compile_states[compile_state_depth].base_pointer;
}

static int32_t get_local_depth() {
    return compile_states[compile_state_depth].local_depth;
}

static int32_t get_upvalue_count() {
    return compile_states[compile_state_depth].upvalue_count;
}

static void set_local_count(int32_t count) {
    compile_states[compile_state_depth].local_count = count;
}

static void set_base_pointer(int32_t pointer) {
    compile_states[compile_state_depth].base_pointer = pointer;
}

static void set_local_depth(int32_t depth) {
    compile_states[compile_state_depth].local_depth = depth;
}

static void set_upvalue_count(int32_t count) {
    compile_states[compile_state_depth].upvalue_count = count;
}

static void push_compile_state() {
    int32_t base_pointer = get_local_count() + get_base_pointer();
    compile_state_depth += 1;
    set_local_count(0);
    set_base_pointer(base_pointer);
    set_local_depth(1);
    set_upvalue_count(0);
}

static void pop_compile_state() {
    compile_state_depth -= 1;
}

static void init_compile_state() {
    set_local_count(0);
    set_base_pointer(0);
    set_local_depth(0);
    set_upvalue_count(0);
}

static int find_local(char* name) {
    for (int i = get_local_count() - 1; i >= 0; i--) {
        LocalState *l = &locals[i + get_base_pointer()];
        if (strcmp(l->name, name) == 0) {
            return i;
        }
    }
    return -1;
}

static void add_local(char* name) {
    for (int i = get_local_count() - 1; i >= 0; i--) {
        LocalState *l = &locals[i + get_base_pointer()];
        if (l->depth != get_local_depth()) {
            break;
        }
        if (strcmp(l->name, name) == 0) {
            fprintf(stderr, "Repeat definition of variable %s\n", name);
            exit(1); // TODO: Error handling
        }
    }
    if (get_local_count() + get_base_pointer() >= 256 * 64) {
        fprintf(stderr, "Too many local variables\n");
        exit(1); // TODO: Error handling
    }
    LocalState *l = &locals[get_local_count() + get_base_pointer()];
    set_local_count(get_local_count() + 1);
    l->name = name;
    l->depth = get_local_depth();
    l->is_captured = false;
    l->is_local_function = false;
    l->body = NULL;
}

static int add_upvalue(uint8_t index, bool is_local) {
    int upvalue_count = get_upvalue_count();
    for (int i = upvalue_count - 1; i >= 0; i--) {
        Upvalue *u = &compile_states[compile_state_depth].upvalues[i];
        if (u->index == index && u->is_local == is_local) {
            return i;
        }
    }

    compile_states[compile_state_depth].upvalues[upvalue_count].index = index;
    compile_states[compile_state_depth].upvalues[upvalue_count].is_local = is_local;
    set_upvalue_count(upvalue_count + 1);
    return upvalue_count;
}

static int resolve_upvalue(char* name) {
    if (compile_state_depth <= 0) {
        return -1;
    }
    compile_state_depth--;
    int local = find_local(name);
    // fprintf(stderr, "DEBUG: compile_state_depth: %d\n", compile_state_depth);
    // fprintf(stderr, "DEBUG: local_count: %d\n", get_local_count());
    // fprintf(stderr, "DEBUG: base_pointer: %d\n", get_base_pointer());
    // fprintf(stderr, "DEBUG: name: %s\n", name);
    if (local != -1) {
        locals[local + get_base_pointer()].is_captured = true;
        compile_state_depth++;
        return add_upvalue((uint8_t)local, true);
    }
    int upvalue = resolve_upvalue(name);
    compile_state_depth++;
    if (upvalue != -1) {
        return add_upvalue((uint8_t)upvalue, false);
    }
    return -1;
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
    } else if (strcmp(ts_node_type(cur_node), "class_declaration") == 0) {
        ClassCompileState class_state;
        class_state.enclosing = current_class;
        class_state.has_superclass = false;
        current_class = &class_state;
        int child_count = ts_node_child_count(cur_node);
        TSNode ident_child = ts_node_child(cur_node, 1);
        char* ident_name = get_text(source_code, ident_child);
        if (get_local_depth() != 0) {
            add_local(ident_name);
        }
        NODE * klass = ALLOC_node_obj_class(copy_string(c, ident_name, strlen(ident_name)));
        int body_start = 3;
        bool is_inherit = false;
        if (strcmp(ts_node_type(ts_node_child(cur_node, 2)), "<") == 0) {
            body_start = 5;
            is_inherit = true;
        }
        int num_nodes = child_count - body_start + 1;
        NODE ** nodes = malloc(sizeof(NODE*) * num_nodes);
        NODE ** outer_nodes = malloc(sizeof(NODE*) * 2);
        if (is_inherit) {
            TSNode parent_child = ts_node_child(cur_node, 3);
            char* parent_name = get_text(source_code, parent_child);
            if (strcmp(ident_name, parent_name) == 0) {
                fprintf(stderr, 
                    "Cannot inherit class from itself\n At position: %d, %d\n",
                    ts_node_start_point(parent_child).row,
                    ts_node_start_point(parent_child).column
                );
                exit(1); // TODO: Error handling
            }
            class_state.has_superclass = true;
            int local_index = find_local(parent_name);
            NODE* parent = NULL;
            if (local_index >= 0) {
                parent = ALLOC_node_ident_local(local_index);
            } else {
                int upvalue = resolve_upvalue(parent_name);
                if (upvalue != -1) {
                    parent = ALLOC_node_ident_upvalue(upvalue);
                } else {
                    parent = ALLOC_node_ident_global(copy_string(c, parent_name, strlen(parent_name)));
                }
            }
            if (get_local_depth() == 0) {
                nodes[0] = ALLOC_node_inherit(parent, ALLOC_node_ident_global(copy_string(c, ident_name, strlen(ident_name))));
            } else {
                nodes[0] = ALLOC_node_inherit(parent, ALLOC_node_ident_local(get_local_count() - 1));
            }
        } else {
            nodes[0] = ALLOC_node_nil(0);
        }
        
        for (int i = body_start; i < child_count - 1; i++) {
            TSNode child = ts_node_child(cur_node, i);
            TSNode method_child = ts_node_child(child, 0);
            char* method_name = get_text(source_code, method_child);
            push_compile_state();
            add_local("this");
            int params_count = (ts_node_child_count(child) - 3) / 2;
            for (int i = 0; i < params_count; i++) {
                TSNode param_child = ts_node_child(child, i * 2 + 2);
                char* name = get_text(source_code, param_child);
                add_local(name);
            }
            int body_pos = 3;
            if (params_count != 0) {
                body_pos = 4 + (params_count - 1) * 2;
            }
            TSNode body_child = ts_node_child(child, body_pos);
            NODE * inner_body = parse(source_code, c, body_child);
            NODE ** captures = malloc(sizeof(NODE*) * (params_count + 1));
            for (int j = 0; j <= params_count; j++) {
                captures[j] = ALLOC_node_set_capture(params_count - j, locals[get_base_pointer() + j].is_captured);
            }
            NODE * seq_captures = generate_seq(captures, params_count + 1);
            NODE * body = ALLOC_node_scope(params_count + 1, inner_body, seq_captures);

            // Get Full Name
            int length = strlen(ident_name) + strlen(method_name) + 2;
            char* full_name = malloc(sizeof(char) * length);
            sprintf(full_name, "%s.%s", ident_name, method_name);
            code_repo_add(full_name, body, true);

            int upvalue_count = get_upvalue_count();
            NODE ** upvalues = malloc(sizeof(NODE*) * upvalue_count);
            for (int j = 0; j < upvalue_count; j++) {
                upvalues[j] = ALLOC_node_upvalue(compile_states[compile_state_depth].upvalues[j].index, compile_states[compile_state_depth].upvalues[j].is_local);
            }
            NODE * upvalue_seq = generate_seq(upvalues, upvalue_count);
            NODE* function = ALLOC_node_obj_function(params_count, body, upvalue_count);
            NODE* closure = ALLOC_node_obj_closure(function, upvalue_seq);
            pop_compile_state();
            if (get_local_depth() == 0) {
                nodes[i - body_start + 1] = ALLOC_node_method_declaration(copy_string(c, method_name, strlen(method_name)), closure, ALLOC_node_ident_global(copy_string(c, ident_name, strlen(ident_name))));
            } else {
                nodes[i - body_start + 1] = ALLOC_node_method_declaration(copy_string(c, method_name, strlen(method_name)), closure, ALLOC_node_ident_local(get_local_count() - 1));
            }
        }
        if (get_local_depth() == 0) {
            outer_nodes[0] = ALLOC_node_var_declaration_global(copy_string(c, ident_name, strlen(ident_name)), klass);
        } else {
            outer_nodes[0] = ALLOC_node_var_declaration_local(get_local_count() - 1, klass);
        }
        NODE* seq = generate_seq(nodes, num_nodes);
        outer_nodes[1] = seq;
        NODE* result = generate_seq(outer_nodes, 2);
        current_class = class_state.enclosing;
        return result;
    } else if (strcmp(ts_node_type(cur_node), "function_declaration") == 0) {
        TSNode ident_child = ts_node_child(cur_node, 1);
        char* ident_name = get_text(source_code, ident_child);
        if (get_local_depth() != 0) {
            add_local(ident_name);
            locals[get_local_count() + get_base_pointer() - 1].is_local_function = true;
        }

        push_compile_state();
        add_local("");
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
        NODE ** captures = malloc(sizeof(NODE*) * (params_count + 1));
        for (int i = 0; i <= params_count; i++) {
            captures[i] = ALLOC_node_set_capture(params_count - i, locals[get_base_pointer() + i].is_captured);
        }
        NODE * seq_captures = generate_seq(captures, params_count + 1);
        NODE * body = ALLOC_node_scope(params_count + 1, inner_body, seq_captures);
        code_repo_add(ident_name, body, true);

        int upvalue_count = get_upvalue_count();
        NODE ** upvalues = malloc(sizeof(NODE*) * upvalue_count);
        for (int i = 0; i < upvalue_count; i++) {
            upvalues[i] = ALLOC_node_upvalue(compile_states[compile_state_depth].upvalues[i].index, compile_states[compile_state_depth].upvalues[i].is_local);
        }
        NODE * upvalue_seq = generate_seq(upvalues, upvalue_count);
        NODE* function = ALLOC_node_obj_function(params_count, body, upvalue_count);
        NODE* closure = ALLOC_node_obj_closure(function, upvalue_seq);
        pop_compile_state();

        if (get_local_depth() == 0) {
            return ALLOC_node_var_declaration_global(copy_string(c, ident_name, strlen(ident_name)), closure);
        } else {
            locals[get_local_count() + get_base_pointer() - 1].body = body;
            return ALLOC_node_var_declaration_local(get_local_count() - 1, closure);
        }
    } else if (strcmp(ts_node_type(cur_node), "var_declaration") == 0) {
        int child_count = ts_node_child_count(cur_node);
        TSNode ident = ts_node_child(cur_node, 1);
        char* ident_name = get_text(source_code, ident);
        NODE * init = ALLOC_node_nil(0);
        if (child_count == 5) {
            init = parse(source_code, c, ts_node_child(cur_node, 3));
        }
        if (get_local_depth() == 0) {
            return ALLOC_node_var_declaration_global(copy_string(c, ident_name, strlen(ident_name)), init);
        } else {
            add_local(ident_name);
            if (child_count == 5) {
                TSNode value_child = ts_node_child(cur_node, 3);
                if (strcmp(ts_node_type(value_child), "identifier") == 0) {
                    char * ident_name_val = get_text(source_code, value_child);
                    // TODO: forbid it to match to keywords
                    int local_index_val = find_local(ident_name_val);
                    if (local_index_val >= 0 && locals[get_base_pointer() + local_index_val].is_local_function) {
                        locals[get_local_count() + get_base_pointer() - 1].body = locals[get_base_pointer() + local_index_val].body;
                        locals[get_local_count() + get_base_pointer() - 1].is_local_function = true;
                        NODE * value = ALLOC_node_ident_local(local_index_val);
                        return ALLOC_node_assignment_local(get_local_count() - 1, value);
                    }
                }
            }
            return ALLOC_node_var_declaration_local(get_local_count() - 1, init);
        }
    } else if (strcmp(ts_node_type(cur_node), "block") == 0) {
        set_local_depth(get_local_depth() + 1);
        int child_count = ts_node_child_count(cur_node) - 2;
        NODE ** nodes = malloc(sizeof(NODE*) * child_count);
        for (int i = 0; i < child_count; i++) {
            TSNode child = ts_node_child(cur_node, i + 1);
            nodes[i] = parse(source_code, c, child);
        }
        NODE * seq = generate_seq(nodes, child_count);
        set_local_depth(get_local_depth() - 1);
        uint32_t prev_local_count = get_local_count();
        while (get_local_count() > 0 && locals[get_base_pointer() + get_local_count() - 1].depth > get_local_depth()) {
            set_local_count(get_local_count() - 1);
        }
        uint32_t env_size = prev_local_count - get_local_count();
        NODE ** captures = malloc(sizeof(NODE*) * env_size);
        for (int i = 0; i < env_size; i++) {
            captures[i] = ALLOC_node_set_capture(env_size - i - 1, locals[get_base_pointer() + get_local_count() + i].is_captured);
        }
        NODE * captures_seq = generate_seq(captures, env_size);
        return ALLOC_node_scope(env_size, seq, captures_seq);
    } else if (strcmp(ts_node_type(cur_node), "print_statement") == 0) {
        TSNode child = ts_node_child(cur_node, 1);
        return ALLOC_node_print(parse(source_code, c, child));
    } else if (strcmp(ts_node_type(cur_node), "return_statement") == 0) {
        if (compile_state_depth == 0) {
            fprintf(stderr, 
                "Return must from a function\n At position: %d, %d\n",
                ts_node_start_point(cur_node).row,
                ts_node_start_point(cur_node).column
            );
            exit(1); // TODO: Error handling
        }
        if (ts_node_child_count(cur_node) == 2) {
            return ALLOC_node_return(ALLOC_node_nil(0));
        }
        TSNode child = ts_node_child(cur_node, 1);
        return ALLOC_node_return(parse(source_code, c, child));
    } else if (strcmp(ts_node_type(cur_node), "break_statement") == 0) {
        TSNode parent = ts_node_parent(cur_node);
        while (strcmp(ts_node_type(parent), "source_file") != 0 &&
               strcmp(ts_node_type(parent), "function_declaration") != 0 &&
               strcmp(ts_node_type(parent), "while_statement") != 0 &&
               strcmp(ts_node_type(parent), "for_statement") != 0) {
            parent = ts_node_parent(parent);
        }
        if (strcmp(ts_node_type(parent), "while_statement") == 0 || 
            strcmp(ts_node_type(parent), "for_statement") == 0) {
            return ALLOC_node_break(0);
        }
        fprintf(stderr, 
            "Break must stay in a loop\n At position: %d, %d\n",
            ts_node_start_point(cur_node).row,
            ts_node_start_point(cur_node).column
        );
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
    } else if (strcmp(ts_node_type(cur_node), "for_statement") == 0) {
        int child_count = ts_node_child_count(cur_node);
        NODE * init = ALLOC_node_nil(0);
        NODE * cond = ALLOC_node_bool(true);
        NODE * inc = ALLOC_node_nil(0);
        set_local_depth(get_local_depth() + 1);
        int is_init = 0;
        if (strcmp(ts_node_type(ts_node_child(cur_node, 2)), ";") != 0) {
            init = parse(source_code, c, ts_node_child(cur_node, 2));
            is_init = 1;
        }
        bool is_cond = false;
        if (strcmp(ts_node_type(ts_node_child(cur_node, 3)), ";") != 0) {
            cond = parse(source_code, c, ts_node_child(cur_node, 3));
            is_cond = true;
        }
        if (child_count == 8) {
            inc = parse(source_code, c, ts_node_child(cur_node, 5));
        } else if (child_count == 7 && !is_cond) {
            inc = parse(source_code, c, ts_node_child(cur_node, 4));
        }
        TSNode body_child = ts_node_child(cur_node, child_count - 1);
        NODE * body = parse(source_code, c, body_child);
        NODE * capture = ALLOC_node_nil(0);
        if (is_init == 1) {
            capture = ALLOC_node_set_capture(0, locals[get_base_pointer() + get_local_count() - 1].is_captured);
        }
        set_local_depth(get_local_depth() - 1);
        set_local_count(get_local_count() - is_init);
        return ALLOC_node_for(init, cond, inc, body, capture);
    } else if (strcmp(ts_node_type(cur_node), "clock_expression") == 0) {
        return ALLOC_node_clock(0);
    } else if (strcmp(ts_node_type(cur_node), "assignment") == 0) {
        // TODO!: should not accept a + b = c
        TSNode child = ts_node_child(cur_node, 0);
        if (strcmp(ts_node_type(child), "identifier") == 0) {
            char* ident_name = get_text(source_code, child);
            TSNode value_child = ts_node_child(cur_node, 2);
            if (strcmp(ts_node_type(value_child), "identifier") == 0) {
                char * ident_name_val = get_text(source_code, value_child);
                // TODO: forbid it to match to keywords
                int local_index_val = find_local(ident_name_val);
                int local_index = find_local(ident_name);
                if (local_index >= 0 && local_index_val >= 0 && locals[get_base_pointer() + local_index_val].is_local_function) {
                    locals[local_index + get_base_pointer()].body = locals[get_base_pointer() + local_index_val].body;
                    locals[local_index + get_base_pointer()].is_local_function = true;
                    NODE * value = ALLOC_node_ident_local(local_index_val);
                    return ALLOC_node_assignment_local(local_index, value);
                }
            }
            NODE * value = parse(source_code, c, value_child);
            int local_index = find_local(ident_name);
            if (local_index >= 0) {
                locals[local_index + get_base_pointer()].is_local_function = false;
                return ALLOC_node_assignment_local(local_index, value);
            }
            int upvalue = resolve_upvalue(ident_name);
            if (upvalue != -1) {
                return ALLOC_node_assignment_upvalue(upvalue, value);
            }
            return ALLOC_node_assignment_global(copy_string(c, ident_name, strlen(ident_name)), value);
        } else if (strcmp(ts_node_type(child), "dot") == 0) {
            TSNode expr_child = ts_node_child(child, 0);
            NODE * expr = parse(source_code, c, expr_child);
            TSNode ident_child = ts_node_child(child, 2);
            char* ident_name = get_text(source_code, ident_child);
            TSNode value_child = ts_node_child(cur_node, 2);
            NODE * value = parse(source_code, c, value_child);
            return ALLOC_node_set_property(expr, copy_string(c, ident_name, strlen(ident_name)), value);
        } else if (strcmp(ts_node_type(child), "this") == 0) {
            fprintf(stderr, 
                "Cannot assign to 'this'\n At position: %d, %d\n",
                ts_node_start_point(child).row,
                ts_node_start_point(child).column
            );
            exit(1); // TODO: Error handling
        } else {
            fprintf(stderr, "UNKNOWN ERROR");
            exit(1); // TODO: Error handling
        }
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
            fprintf(stderr, "NOT MATCHED");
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
            fprintf(stderr, "NOT MATCHED");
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
            fprintf(stderr, "NOT MATCHED");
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
        } else {
            fprintf(stderr, "NOT MATCHED");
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
            fprintf(stderr, "NOT MATCHED");
            exit(1); // TODO: Error handling
        }
    } else if (strcmp(ts_node_type(cur_node), "call") == 0) {
        TSNode func_child = ts_node_child(cur_node, 0);
        int params_count = (ts_node_child_count(cur_node) - 2) / 2;
        NODE ** params = malloc(sizeof(NODE*) * params_count);
        for (int i = 0; i < params_count; i++) {
            TSNode child = ts_node_child(cur_node, i * 2 + 2);
            params[i] = ALLOC_node_args(i + 1, parse(source_code, c, child));
        }
        NODE * seq = generate_seq(params, params_count);
        if (strcmp(ts_node_type(func_child), "identifier") == 0) {
            char * ident_name = get_text(source_code, func_child);
            // TODO: forbid it to match to keywords
            int local_index = find_local(ident_name);
            if (local_index >= 0 && locals[get_base_pointer() + local_index].is_local_function) {
                NODE * body = locals[get_base_pointer() + local_index].body;
                NODE * callee = ALLOC_node_ident_local(local_index);
                return ALLOC_node_call_body(body, callee, params_count, seq);
            }
        }
        NODE * func = parse(source_code, c, func_child);
        return ALLOC_node_call(func, params_count, seq);
    } else if (strcmp(ts_node_type(cur_node), "dot") == 0) {
        TSNode expr_child = ts_node_child(cur_node, 0);
        NODE * expr = parse(source_code, c, expr_child);
        TSNode ident_child = ts_node_child(cur_node, 2);
        char* ident_name = get_text(source_code, ident_child);
        return ALLOC_node_get_property(expr, copy_string(c, ident_name, strlen(ident_name)));
    } else if (strcmp(ts_node_type(cur_node), "super_dot") == 0) {
        if (current_class == NULL || !current_class->has_superclass) {
            fprintf(stderr, 
                "Cannot use 'super' outside of a class with superclass\n At position: %d, %d\n",
                ts_node_start_point(cur_node).row,
                ts_node_start_point(cur_node).column
            );
            exit(1); // TODO: Error handling
        }
        TSNode method_child = ts_node_child(cur_node, 2);
        char* method_name = get_text(source_code, method_child);
        NODE* this_instance;
        int this_local_index = find_local("this");
        if (this_local_index >= 0) {
            this_instance = ALLOC_node_ident_local(this_local_index);
        } else {
            int this_upvalue = resolve_upvalue("this");
            if (this_upvalue != -1) {
                this_instance = ALLOC_node_ident_upvalue(this_upvalue);
            } else {
                fprintf(stderr, 
                    "UNKNOWN ERROR\n At position: %d, %d\n",
                    ts_node_start_point(cur_node).row,
                    ts_node_start_point(cur_node).column
                );
                exit(1); // TODO: Error handling
            }
        }
        return ALLOC_node_get_super(this_instance, copy_string(c, method_name, strlen(method_name)));
    } else if (strcmp(ts_node_type(cur_node), "invoke") == 0) {
        TSNode instance_child = ts_node_child(cur_node, 0);
        NODE * instance = parse(source_code, c, instance_child);
        TSNode method_child = ts_node_child(cur_node, 2);
        char* method_name = get_text(source_code, method_child);
        int params_count = (ts_node_child_count(cur_node) - 4) / 2;
        NODE ** params = malloc(sizeof(NODE*) * params_count);
        for (int i = 0; i < params_count; i++) {
            TSNode child = ts_node_child(cur_node, i * 2 + 4);
            params[i] = ALLOC_node_args(i + 1, parse(source_code, c, child));
        }
        NODE * seq = generate_seq(params, params_count);
        return ALLOC_node_invoke(instance, copy_string(c, method_name, strlen(method_name)), params_count, seq);
    } else if (strcmp(ts_node_type(cur_node), "super_invoke") == 0) {
        if (current_class == NULL || !current_class->has_superclass) {
            fprintf(stderr, 
                "Cannot use 'super' outside of a class with superclass\n At position: %d, %d\n",
                ts_node_start_point(cur_node).row,
                ts_node_start_point(cur_node).column
            );
            exit(1); // TODO: Error handling
        }
        TSNode method_child = ts_node_child(cur_node, 2);
        char* method_name = get_text(source_code, method_child);
        NODE* this_instance;
        int this_local_index = find_local("this");
        if (this_local_index >= 0) {
            this_instance = ALLOC_node_ident_local(this_local_index);
        } else {
            int this_upvalue = resolve_upvalue("this");
            if (this_upvalue != -1) {
                this_instance = ALLOC_node_ident_upvalue(this_upvalue);
            } else {
                fprintf(stderr, 
                    "UNKNOWN ERROR\n At position: %d, %d\n",
                    ts_node_start_point(cur_node).row,
                    ts_node_start_point(cur_node).column
                );
            }
        }
        int params_count = (ts_node_child_count(cur_node) - 4) / 2;
        NODE ** params = malloc(sizeof(NODE*) * params_count);
        for (int i = 0; i < params_count; i++) {
            TSNode child = ts_node_child(cur_node, i * 2 + 4);
            params[i] = ALLOC_node_args(i + 1, parse(source_code, c, child));
        }
        NODE * seq = generate_seq(params, params_count);
        return ALLOC_node_super_invoke(this_instance, copy_string(c, method_name, strlen(method_name)), params_count, seq);
    }
    else if (strcmp(ts_node_type(cur_node), "identifier") == 0) {
        char * ident_name = get_text(source_code, cur_node);
        // TODO: forbid it to match to keywords
        int local_index = find_local(ident_name);
        if (local_index >= 0) {
            return ALLOC_node_ident_local(local_index);
        }
        int upvalue = resolve_upvalue(ident_name);
        if (upvalue != -1) {
            return ALLOC_node_ident_upvalue(upvalue);
        }
        return ALLOC_node_ident_global(copy_string(c, ident_name, strlen(ident_name)));
    } else if (strcmp(ts_node_type(cur_node), "this") == 0) {
        if (current_class == NULL) {
            fprintf(stderr, 
                "Cannot use 'this' outside of a class\n At position: %d, %d\n",
                ts_node_start_point(cur_node).row,
                ts_node_start_point(cur_node).column
            );
            exit(1); // TODO: Error handling
        }
        int local_index = find_local("this");
        if (local_index >= 0) {
            return ALLOC_node_ident_local(local_index);
        }
        int upvalue = resolve_upvalue("this");
        if (upvalue != -1) {
            return ALLOC_node_ident_upvalue(upvalue);
        }
        fprintf(stderr, 
            "UNKNOWN ERROR\n At position: %d, %d\n",
            ts_node_start_point(cur_node).row,
            ts_node_start_point(cur_node).column
        );
    } else if (strcmp(ts_node_type(cur_node), "super") == 0) {
        if (current_class == NULL || !current_class->has_superclass) {
            fprintf(stderr, 
                "Cannot use 'super' outside of a class with superclass\n At position: %d, %d\n",
                ts_node_start_point(cur_node).row,
                ts_node_start_point(cur_node).column
            );
            exit(1); // TODO: Error handling
        }
        fprintf(stderr, 
            "Cannot use 'super' standalone without method call\n At position: %d, %d\n",
            ts_node_start_point(cur_node).row,
            ts_node_start_point(cur_node).column
        );
        exit(1); // TODO: Error handling
    } else if (strcmp(ts_node_type(cur_node), "number") == 0) {
        char * str = get_text(source_code, cur_node);
        return ALLOC_node_num(atof(str));
    } else if (strcmp(ts_node_type(cur_node), "string_holder") == 0) {
        char * str = get_text(source_code, ts_node_child(cur_node, 1));
        return ALLOC_node_obj_string(copy_string(c, str, strlen(str)));
    } else if (strcmp(ts_node_type(cur_node), "nil") == 0) {
        return ALLOC_node_nil(0);
    } else if (strcmp(ts_node_type(cur_node), "true") == 0) {
        return ALLOC_node_bool(true);
    } else if (strcmp(ts_node_type(cur_node), "false") == 0) {
        return ALLOC_node_bool(false);
    } else if (strcmp(ts_node_type(cur_node), "group") == 0) {
        return parse(source_code, c, ts_node_child(cur_node, 1));
    }
    fprintf(stderr, 
        "Error Token: %s\n At position: %d, %d\n", 
        ts_node_type(cur_node), 
        ts_node_start_point(cur_node).row, 
        ts_node_start_point(cur_node).column
    );
    exit(1); // TODO: Error handling
}

int
main(int argc, char *argv[])
{
    INIT();
    CTX *c = malloc(sizeof(CTX));
    init_ctx(c);
    init_compile_state();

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
    const TSLanguage* lox_lang = tree_sitter_lox();
    ts_parser_set_language(parser, lox_lang);
    TSTree *tree = ts_parser_parse_string(
        parser, 
        NULL, 
        contents, 
        strlen(contents));
    TSNode root_node = ts_tree_root_node(tree);

    check_for_syntax_errors(root_node, lox_lang, contents);

    NODE *ast = parse(contents, c, root_node);
    // DUMP(stdout, ast, true);
    // printf("\n");
    OPTIMIZE(ast);

    // printf("result: %s\n", ((ObjString *)EVAL(c, ast).value.obj)->chars);
    EVAL(c, ast);
    
    generate_specialized_code(ast);
    ts_tree_delete(tree);
    ts_parser_delete(parser);
    free(contents);
    return 0;
}
