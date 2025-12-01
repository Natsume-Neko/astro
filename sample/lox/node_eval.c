// This file is auto-generated from node.def.
#define EVAL_ARG(c, n) (*n##_dispatcher)(c, n)

static bool check_ret(VALUE val) {
    if (val.type != NIL || val.value.nil == 1) { // Only happens in return statement
        return true;
    }
    return false;
}

static bool check_break(VALUE val) {
    if (val.type != NIL || val.value.nil == 2) { // Only happens in return statement
        return true;
    }
    return false;
}


static VALUE
EVAL_node_seq(CTX * restrict c,  NODE * restrict n, NODE * head, node_dispatcher_func_t head_dispatcher, NODE * next, node_dispatcher_func_t next_dispatcher)
{
    VALUE val = EVAL_ARG(c, head);
    if (check_ret(val) || check_break(val)) {
        return val;
    }
    return EVAL_ARG(c, next);
}

static VALUE
EVAL_node_scope(CTX * restrict c,  NODE * restrict n, uint32_t env_size, NODE * body, node_dispatcher_func_t body_dispatcher)
{
    c->sp += env_size;
    VALUE val = EVAL_ARG(c, body);
    c->sp -= env_size;
    return val;
}

static VALUE
EVAL_node_var_declaration_global(CTX * restrict c,  NODE * restrict n, char * ident, NODE * init, node_dispatcher_func_t init_dispatcher)
{
    ObjString* str = take_string(c, ident, strlen(ident));
    VALUE init_val = EVAL_ARG(c, init);
    table_set(c->globals, str, init_val);
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_var_declaration_local(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * init, node_dispatcher_func_t init_dispatcher)
{
    VALUE init_val = EVAL_ARG(c, init);
    c->frames[c->frame_count - 1].slots[index] = init_val;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_args(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * val, node_dispatcher_func_t val_dispatcher)
{
    VALUE val_val = EVAL_ARG(c, val);
    c->locals[c->sp + index] = val_val;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}


static VALUE
EVAL_node_if(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * then_node, node_dispatcher_func_t then_node_dispatcher, NODE * else_node, node_dispatcher_func_t else_node_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    // asm("# before-if");
    if (cond_val.type == BOOLEAN) {
        // asm("# after-if-boolean");
        if (cond_val.value.boolean) {
            VALUE val = EVAL_ARG(c, then_node);
            if (check_ret(val) || check_break(val)) {
                return val;
            }
            return (VALUE) {
                .type = NIL,
                .value.nil = 0,
            };
        } else {
            if (else_node) {
                VALUE val = EVAL_ARG(c, else_node);
                if (check_ret(val) || check_break(val)) {
                    return val;
                }
            }
            return (VALUE) {
                .type = NIL,
                .value.nil = 0,
            };
        }
    } else {
        printf("The condition must be a boolean\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_while(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * body, node_dispatcher_func_t body_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    if (cond_val.type != BOOLEAN) {
        printf("The condition must be a boolean\n");
        exit(1); // TODO: Error handling
    }
    while (cond_val.value.boolean) {
        VALUE val = EVAL_ARG(c, body);
        if (check_ret(val)) {
            return val;
        }
        if (check_break(val)) {
            break;
        }
        cond_val = EVAL_ARG(c, cond);
        if (cond_val.type != BOOLEAN) {
            printf("The condition must be a boolean\n");
            exit(1); // TODO: Error handling
        }
    }
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_print(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        printf("%d\n", arg_val.value.num);
    } else if (arg_val.type == OBJ) {
        if (arg_val.value.obj->type == OBJ_STRING) {
            ObjString *str = (ObjString*)arg_val.value.obj;
            printf("%s\n", str->chars);
        } else if (arg_val.value.obj->type == OBJ_FUNCTION) {
            printf("<function>\n");
        } else {
            printf("No such object print logic!\n");
            exit(1); // TODO: Other Obj printing
        }
    } else if (arg_val.type == BOOLEAN) {
        printf("%s\n", arg_val.value.boolean ? "true" : "false");
    } else if (arg_val.type == NIL) {
        printf("nil\n");
    } else {
        printf("No such value print logic!\n");
        exit(1); // TODO: Error handling
    }
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_return(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    if (c->frame_count == 1) {
        printf("Cannot return from top scope\n");
        exit(1); // TODO: Error handling
    }
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NIL) {
        arg_val.value.nil = 1;
    }
    return arg_val;
}

static VALUE
EVAL_node_break(CTX * restrict c,  NODE * restrict n, int32_t _)
{
    return (VALUE) {
        .type = NIL,
        .value.nil = 2,
    };
}

static VALUE
EVAL_node_expr_stmt(CTX * restrict c,  NODE * restrict n, NODE * expr, node_dispatcher_func_t expr_dispatcher)
{
    EVAL_ARG(c, expr);
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_ident_global(CTX * restrict c,  NODE * restrict n, char * ident)
{
    ObjString* str = take_string(c, ident, strlen(ident));
    VALUE val;
    if (table_get(c->globals, str, &val)) {
        return val;
    } else {
        printf("Cannot find the variable: %s, in NODE_IDENT_GLOBAL\n", ident);
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_ident_local(CTX * restrict c,  NODE * restrict n, uint32_t index)
{
    VALUE val = c->frames[c->frame_count - 1].slots[index];
    // printf("DEBUG: val: %d\n", val.value.num);
    // printf("DEBUG: idx: %d\n", index);
    // printf("DEBUG: diff: %ld\n", c->frames[c->frame_count - 1].slots - c->locals);
    return val;
}

static VALUE
EVAL_node_call(CTX * restrict c,  NODE * restrict n, NODE * callee, node_dispatcher_func_t callee_dispatcher, uint32_t arg_count, NODE * args, node_dispatcher_func_t args_dispatcher)
{
    VALUE callee_val = EVAL_ARG(c, callee);
    if (callee_val.type == OBJ && callee_val.value.obj->type == OBJ_FUNCTION) {
        ObjFunction *function = (ObjFunction*)callee_val.value.obj;
        if (arg_count != function->arity) {
            printf("Wrong number of arguments, in function call!\n");
            exit(1); // TODO: Error handling
        }
        if (arg_count != 0) {
            EVAL_ARG(c, args);
        }
        c->frame_count++;
        if (c->frame_count >= 64) {
            printf("Call stack too deep!\n");
            exit(1); // TODO: Error handling
        }
        c->frames[c->frame_count - 1].slots = &c->locals[c->sp];
        c->frames[c->frame_count - 1].function = function;
        // printf("DEBUG: sp: %d\n", c->sp);
        VALUE ret_val = EVAL(c, function->body);
        c->frame_count--;
        return ret_val;
    } else {
        printf("Callee must be a function!\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_num(CTX * restrict c,  NODE * restrict n, int32_t num)
{
    return (VALUE) {
        .type = NUM,
        .value.num = num
    };
}

static VALUE
EVAL_node_bool(CTX * restrict c,  NODE * restrict n, bool b)
{
    return (VALUE) {
        .type = BOOLEAN,
        .value.boolean = b
    };
}

static VALUE
EVAL_node_obj_string(CTX * restrict c,  NODE * restrict n, char * str)
{
    Obj *string = (Obj*)take_string(c, str, strlen(str));
    return (VALUE) {
        .type = OBJ,
        .value.obj = string
    };
}

static VALUE
EVAL_node_obj_function(CTX * restrict c,  NODE * restrict n, uint32_t arity, NODE * body, node_dispatcher_func_t body_dispatcher)
{
    Obj *function = (Obj*)create_function(c, arity, body);
    return (VALUE) {
        .type = OBJ,
        .value.obj = function
    };
}

static VALUE
EVAL_node_nil(CTX * restrict c,  NODE * restrict n, uint32_t _)
{
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_assignment_global(CTX * restrict c,  NODE * restrict n, char * ident, NODE * value, node_dispatcher_func_t value_dispatcher)
{
    ObjString* str = take_string(c, ident, strlen(ident));
    VALUE value_val = EVAL_ARG(c, value);
    VALUE dummy;
    if (table_get(c->globals, str, &dummy)) {
        table_set(c->globals, str, value_val);
        return value_val;
    } else {
        printf("Cannot find the variable, in NODE_ASSIGNMENT_GLOBAL\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_assignment_local(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * value, node_dispatcher_func_t value_dispatcher)
{
    VALUE value_val = EVAL_ARG(c, value);
    c->frames[c->frame_count - 1].slots[index] = value_val;
    return value_val;
}

static VALUE
EVAL_node_add(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num + r_val.value.num
        };
    }
    else if (l_val.type == OBJ && r_val.type == OBJ && l_val.value.obj->type == OBJ_STRING && r_val.value.obj->type == OBJ_STRING) {
        ObjString *l_str = (ObjString*)l_val.value.obj;
        ObjString *r_str = (ObjString*)r_val.value.obj;
        int length = l_str->length + r_str->length;
        char *str = malloc(length + 1);
        strcpy(str, l_str->chars);
        strcat(str, r_str->chars);
        Obj *string = (Obj*)take_string(c, str, length);
        return (VALUE) {
            .type = OBJ,
            .value.obj = string
        };
    } else {
        printf("Cannot add these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_sub(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num - r_val.value.num
        };
    } else {
        printf("Cannot subtract these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_mul(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num * r_val.value.num
        };
    } else {
        printf("Cannot multiply these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_div(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num / r_val.value.num
        };
    } else {
        printf("Cannot divide these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_mod(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num % r_val.value.num
        };
    } else {
        printf("Cannot module these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_unary_add(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = arg_val.value.num
        };
    } else {
        printf("Cannot apply plus to the value\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_unary_sub(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = -arg_val.value.num
        };
    } else {
        printf("Cannot apply minus to the value\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_lt(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num < r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_le(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num <= r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_gt(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num > r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_ge(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num >= r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_eq(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num == r_val.value.num,
        };
    } else if (l_val.type == OBJ && r_val.type == OBJ && l_val.value.obj->type == OBJ_STRING && r_val.value.obj->type == OBJ_STRING) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = strcmp(((ObjString*)l_val.value.obj)->chars, ((ObjString*)r_val.value.obj)->chars) == 0,
        };
    } else if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean == r_val.value.boolean,
        };
    } else if (l_val.type == NIL && r_val.type == NIL) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = false,
        };
    } else {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = false,
        };
    }
}

static VALUE
EVAL_node_neq(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num != r_val.value.num,
        };
    } else if (l_val.type == OBJ && r_val.type == OBJ && l_val.value.obj->type == OBJ_STRING && r_val.value.obj->type == OBJ_STRING) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = strcmp(((ObjString*)l_val.value.obj)->chars, ((ObjString*)r_val.value.obj)->chars) != 0,
        };
    } else if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean != r_val.value.boolean,
        };
    } else if (l_val.type == NIL && r_val.type == NIL) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = true,
        };
    } else {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = true,
        };
    }
}

static VALUE
EVAL_node_and(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean && r_val.value.boolean,
        };
    } else {
        printf("Cannot apply and to these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_or(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean || r_val.value.boolean,
        };
    } else {
        printf("Cannot apply or to these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_not(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = !arg_val.value.boolean,
        };
    } else {
        printf("Cannot apply not to the value\n");
        exit(1); // TODO: Error handling
    }
}
