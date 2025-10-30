// This file is auto-generated from node.def.
#define EVAL_ARG(c, n) (*n##_dispatcher)(c, n)


static VALUE
EVAL_node_if(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * then_node, node_dispatcher_func_t then_node_dispatcher, NODE * else_node, node_dispatcher_func_t else_node_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    if (cond_val.type == BOOLEAN) {
        if (cond_val.value.boolean) {
            EVAL_ARG(c, then_node);
            return NIL_VAL;
        } else {
            EVAL_ARG(c, else_node);
            return NIL_VAL;
        }
    } else {
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_while(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * body, node_dispatcher_func_t body_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    if (cond_val.type != BOOLEAN) {
        exit(1); // TODO: Error handling
    }
    while (cond_val.value.boolean) {
        EVAL_ARG(c, body);
        cond_val = EVAL_ARG(c, cond);
        if (cond_val.type != BOOLEAN) {
            exit(1); // TODO: Error handling
        }
    }
    return NIL_VAL;
}

static VALUE
EVAL_node_print(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        printf("%f\n", arg_val.value.num);
    } else if (arg_val.type == STRING) {
        printf("%s\n", arg_val.value.string);
    } else if (arg_val.type == BOOLEAN) {
        printf("%s\n", arg_val.value.boolean ? "true" : "false");
    } else if (arg_val.type == NIL) {
        printf("nil\n");
    } else {
        exit(1); // TODO: Error handling
    }
    return NIL_VAL;
}

static VALUE
EVAL_node_expr_stmt(CTX * restrict c,  NODE * restrict n, NODE * expr, node_dispatcher_func_t expr_dispatcher)
{
    EVAL_ARG(c, expr);
    return NIL_VAL;
}

static VALUE
EVAL_node_num(CTX * restrict c,  NODE * restrict n, double num)
{
    VALUE * v = malloc(sizeof (VALUE));
    v->value.num = num;
    v->type = NUM;
    return *v;
}

static VALUE
EVAL_node_bool(CTX * restrict c,  NODE * restrict n, bool b)
{
    if (b) {
        return TRUE_VAL;
    }
    return FALSE_VAL;
}

static VALUE
EVAL_node_string(CTX * restrict c,  NODE * restrict n, const char * str)
{
    VALUE * v = malloc(sizeof (VALUE));
    v->value.string = strdup(str);
    v->type = STRING;

    return *v;
}

static VALUE
EVAL_node_nil(CTX * restrict c,  NODE * restrict n, uint32_t _)
{
    return NIL_VAL;
}

static VALUE
EVAL_node_add(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        VALUE * v = malloc(sizeof (VALUE));
        v->value.num = l_val.value.num + r_val.value.num;
        v->type = NUM;
        return *v;
    }
    else if (l_val.type == STRING && r_val.type == STRING) {
        VALUE * v = malloc(sizeof (VALUE));
        v->value.string = malloc(strlen(l_val.value.string) + strlen(r_val.value.string) + 1);
        strcpy(v->value.string, l_val.value.string);
        strcat(v->value.string, r_val.value.string);
        v->type = STRING;
        return *v;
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
        VALUE * v = malloc(sizeof (VALUE));
        v->value.num = l_val.value.num - r_val.value.num;
        v->type = NUM;
        return *v;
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
        VALUE * v = malloc(sizeof (VALUE));
        v->value.num = l_val.value.num * r_val.value.num;
        v->type = NUM;
        return *v;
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
        VALUE * v = malloc(sizeof (VALUE));
        v->value.num = l_val.value.num / r_val.value.num;
        v->type = NUM;
        return *v;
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
        VALUE * v = malloc(sizeof (VALUE));
        if ((int)l_val.value.num != l_val.value.num || (int)r_val.value.num != r_val.value.num) {
            exit(1); // TODO: Error handling
        }
        v->value.num = (int)l_val.value.num % (int)r_val.value.num;
        v->type = NUM;
        return *v;
    } else {
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_unary_add(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        VALUE * v = malloc(sizeof (VALUE));
        v->value.num = arg_val.value.num;
        v->type = NUM;
        return *v;
    } else {
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_unary_sub(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        VALUE * v = malloc(sizeof (VALUE));
        v->value.num = -arg_val.value.num;
        v->type = NUM;
        return *v;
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
        if (l_val.value.num < r_val.value.num) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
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
        if (l_val.value.num <= r_val.value.num) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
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
        if (l_val.value.num > r_val.value.num) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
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
        if (l_val.value.num >= r_val.value.num) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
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
        if (l_val.value.num == r_val.value.num) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
    } else if (l_val.type == STRING && r_val.type == STRING) {
        if (strcmp(l_val.value.string, r_val.value.string) == 0) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
    } else if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        if (l_val.value.boolean == r_val.value.boolean) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
    } else {
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_neq(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        if (l_val.value.num != r_val.value.num) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
    } else if (l_val.type == STRING && r_val.type == STRING) {
        if (strcmp(l_val.value.string, r_val.value.string) != 0) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
    } else if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        if (l_val.value.boolean != r_val.value.boolean) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
    } else if (l_val.type == NIL && r_val.type == NIL) {
        return TRUE_VAL;
    } else {
        return FALSE_VAL;
    }
}

static VALUE
EVAL_node_and(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        if (l_val.value.boolean && r_val.value.boolean) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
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
        if (l_val.value.boolean || r_val.value.boolean) {
            return TRUE_VAL;
        } else {
            return FALSE_VAL;
        }
    } else {
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_not(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == BOOLEAN) {
        if (arg_val.value.boolean) {
            return FALSE_VAL;
        } else {
            return TRUE_VAL;
        }
    } else {
        exit(1); // TODO: Error handling
    }
}
