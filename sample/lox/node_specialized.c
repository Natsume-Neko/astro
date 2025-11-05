// (node_obj_string "hello")
static VALUE
SD_81af8e96e4f4971c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "hello"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "world")
static VALUE
SD_da86a7bef65559e4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "world"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_eq (node_obj_string "hello") (node_obj_string "world"))
static inline VALUE SD_81af8e96e4f4971c(CTX *c, NODE *n);
static inline VALUE SD_da86a7bef65559e4(CTX *c, NODE *n);
static VALUE
SD_b6c5cff75ac094be(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_eq(c, n, 
        n->u.node_eq.lhs,
        SD_81af8e96e4f4971c,
        n->u.node_eq.rhs,
        SD_da86a7bef65559e4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 100.000000)
static VALUE
SD_b42351cc21ace0d8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        100.000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_num 100.000000))
static inline VALUE SD_b42351cc21ace0d8(CTX *c, NODE *n);
static VALUE
SD_7f62c0e7dea5742(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_b42351cc21ace0d8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_bool true)
static VALUE
SD_657efb9746c17b44(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_bool(c, n, 
        true
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_bool true))
static inline VALUE SD_657efb9746c17b44(CTX *c, NODE *n);
static VALUE
SD_26b922a00481980d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_657efb9746c17b44
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_eq (node_obj_string "hello") (node_obj_string "world")) (node_expr_stmt (node_num 100.000000)) (node_print (node_bool true)))
static inline VALUE SD_b6c5cff75ac094be(CTX *c, NODE *n);
static inline VALUE SD_7f62c0e7dea5742(CTX *c, NODE *n);
static inline VALUE SD_26b922a00481980d(CTX *c, NODE *n);
static VALUE
SD_e46ebef3a3205f26(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_b6c5cff75ac094be,
        n->u.node_if.then_node,
        SD_7f62c0e7dea5742,
        n->u.node_if.else_node,
        SD_26b922a00481980d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "hello_world")
static VALUE
SD_f87c30c87d26e573(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "hello_world"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "hello_world"))
static inline VALUE SD_f87c30c87d26e573(CTX *c, NODE *n);
static VALUE
SD_b5a7d5f33aea0e5a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_f87c30c87d26e573
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_eq (node_obj_string "hello") (node_obj_string "world")) (node_expr_stmt (node_num 100.000000)) (node_print (node_bool true))) (node_print (node_obj_string "hello_world")))
static inline VALUE SD_e46ebef3a3205f26(CTX *c, NODE *n);
static inline VALUE SD_b5a7d5f33aea0e5a(CTX *c, NODE *n);
static VALUE
SD_cae59b2ebb01cff2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e46ebef3a3205f26,
        n->u.node_seq.next,
        SD_b5a7d5f33aea0e5a
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xcae59b2ebb01cff2LL,
     .dispatcher_name = "SD_cae59b2ebb01cff2",
     .dispatcher      = SD_cae59b2ebb01cff2,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
