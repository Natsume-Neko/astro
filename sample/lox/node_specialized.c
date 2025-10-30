// (node_string "hello!!!")
static VALUE
SD_272a40e2b7ea92a4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_string(c, n, 
        "hello!!!"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_eq (node_string "hello!!!") (node_string "hello!!!"))
static inline VALUE SD_272a40e2b7ea92a4(CTX *c, NODE *n);
static inline VALUE SD_272a40e2b7ea92a4(CTX *c, NODE *n);
static VALUE
SD_271ac23ad51bf9dd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_eq(c, n, 
        n->u.node_eq.lhs,
        SD_272a40e2b7ea92a4,
        n->u.node_eq.rhs,
        SD_272a40e2b7ea92a4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_not (node_eq (node_string "hello!!!") (node_string "hello!!!")))
static inline VALUE SD_271ac23ad51bf9dd(CTX *c, NODE *n);
static VALUE
SD_3af255b91b53b409(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_not(c, n, 
        n->u.node_not.arg,
        SD_271ac23ad51bf9dd
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_nil 0)
static VALUE
SD_41792e3d035d1de8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_nil(c, n, 
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 1.000000)
static VALUE
SD_e56f6903ae68b020(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        1.000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 2.000000)
static VALUE
SD_1cd3d43b66825932(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        2.000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 3.000000)
static VALUE
SD_9f7adb780dd3ba23(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        3.000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_mul (node_num 2.000000) (node_num 3.000000))
static inline VALUE SD_1cd3d43b66825932(CTX *c, NODE *n);
static inline VALUE SD_9f7adb780dd3ba23(CTX *c, NODE *n);
static VALUE
SD_59a9f341e39d4df8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_mul(c, n, 
        n->u.node_mul.lhs,
        SD_1cd3d43b66825932,
        n->u.node_mul.rhs,
        SD_9f7adb780dd3ba23
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_num 1.000000) (node_mul (node_num 2.000000) (node_num 3.000000)))
static inline VALUE SD_e56f6903ae68b020(CTX *c, NODE *n);
static inline VALUE SD_59a9f341e39d4df8(CTX *c, NODE *n);
static VALUE
SD_b1fb3e3feb2a1806(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_e56f6903ae68b020,
        n->u.node_add.rhs,
        SD_59a9f341e39d4df8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_add (node_num 1.000000) (node_mul (node_num 2.000000) (node_num 3.000000))))
static inline VALUE SD_b1fb3e3feb2a1806(CTX *c, NODE *n);
static VALUE
SD_7b24e778a8f6fccf(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_b1fb3e3feb2a1806
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_not (node_eq (node_string "hello!!!") (node_string "hello!!!"))) (node_nil 0) (node_print (node_add (node_num 1.000000) (node_mul (node_num 2.000000) (node_num 3.000000)))))
static inline VALUE SD_3af255b91b53b409(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_7b24e778a8f6fccf(CTX *c, NODE *n);
static VALUE
SD_ad6e604c4ab708e0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_3af255b91b53b409,
        n->u.node_if.then_node,
        SD_41792e3d035d1de8,
        n->u.node_if.else_node,
        SD_7b24e778a8f6fccf
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xad6e604c4ab708e0LL,
     .dispatcher_name = "SD_ad6e604c4ab708e0",
     .dispatcher      = SD_ad6e604c4ab708e0,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
