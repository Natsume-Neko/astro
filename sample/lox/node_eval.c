// This file is auto-generated from node.def.
#define EVAL_ARG(c, n) (*n##_dispatcher)(c, n)

static VALUE
EVAL_node_seq(CTX * restrict c,  NODE * restrict n, NODE * head, node_dispatcher_func_t head_dispatcher, NODE * next, node_dispatcher_func_t next_dispatcher)
{
    EVAL_ARG(c, head);
    EVAL_ARG(c, next);
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_var_declaration_global(CTX * restrict c,  NODE * restrict n, char * ident, NODE * init, node_dispatcher_func_t init_dispatcher)
{
    ObjString* str = take_string(c, ident, strlen(ident));
    VALUE init_val = (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
    if (init) {
        init_val = EVAL_ARG(c, init);
    }
    table_set(c->globals, str, init_val);
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_var_declaration_local(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * init, node_dispatcher_func_t init_dispatcher)
{
    VALUE init_val = (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
    if (init) {
        init_val = EVAL_ARG(c, init);
    }
    c->locals[index] = init_val;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}


static VALUE
EVAL_node_if(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * then_node, node_dispatcher_func_t then_node_dispatcher, NODE * else_node, node_dispatcher_func_t else_node_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    if (cond_val.type == BOOLEAN) {
        if (cond_val.value.boolean) {
            EVAL_ARG(c, then_node);
            return (VALUE) {
                .type = NIL,
                .value.nil = 0,
            };
        } else {
            if (else_node) {
                EVAL_ARG(c, else_node);
            }
            return (VALUE) {
                .type = NIL,
                .value.nil = 0,
            };
        }
    } else {
        printf("The condition must be a boolean");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_while(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * body, node_dispatcher_func_t body_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    if (cond_val.type != BOOLEAN) {
        printf("The condition must be a boolean");
        exit(1); // TODO: Error handling
    }
    while (cond_val.value.boolean) {
        EVAL_ARG(c, body);
        cond_val = EVAL_ARG(c, cond);
        if (cond_val.type != BOOLEAN) {
            printf("The condition must be a boolean");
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
        } else {
            exit(1); // TODO: Other Obj printing
        }
    } else if (arg_val.type == BOOLEAN) {
        printf("%s\n", arg_val.value.boolean ? "true" : "false");
    } else if (arg_val.type == NIL) {
        printf("nil\n");
    } else {
        exit(1); // TODO: Error handling
    }
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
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
        printf("Cannot find the variable, in NODE_IDENT_GLOBAL");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_ident_local(CTX * restrict c,  NODE * restrict n, uint32_t index)
{
    VALUE val = c->locals[index];
    return val;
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
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_assignment_local(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * value, node_dispatcher_func_t value_dispatcher)
{
    VALUE value_val = EVAL_ARG(c, value);
    c->locals[index] = value_val;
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
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_mod(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        if ((int)l_val.value.num != l_val.value.num || (int)r_val.value.num != r_val.value.num) {
            exit(1); // TODO: Error handling
        }
        return (VALUE) {
            .type = NUM,
            .value.num = (int)l_val.value.num + (int)r_val.value.num
        };
    } else {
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
        exit(1); // TODO: Error handling
    }
}
