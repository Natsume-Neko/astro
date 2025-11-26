// (node_ident_local 0)
static VALUE
SD_ad99457c05bd9b02(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_local(c, n, 
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 1)
static VALUE
SD_ef2d3a2c467c98a6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_le (node_ident_local 0) (node_num 1))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_c8d004a81ce56dc3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_le(c, n, 
        n->u.node_le.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_le.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_ident_local 0))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static VALUE
SD_a4b5e4b7e7852e35(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_ad99457c05bd9b02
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

// (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_ident_local 0)) (node_nil 0))
static inline VALUE SD_c8d004a81ce56dc3(CTX *c, NODE *n);
static inline VALUE SD_a4b5e4b7e7852e35(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_325fe85e8cfab1b0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_c8d004a81ce56dc3,
        n->u.node_if.then_node,
        SD_a4b5e4b7e7852e35,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "fib")
static VALUE
SD_d5a62febb8799b2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "fib"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 2)
static VALUE
SD_69455740963f43ed(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_sub (node_ident_local 0) (node_num 2))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_69455740963f43ed(CTX *c, NODE *n);
static VALUE
SD_22b1ecb6ad83af0d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_sub.rhs,
        SD_69455740963f43ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))
static inline VALUE SD_22b1ecb6ad83af0d(CTX *c, NODE *n);
static VALUE
SD_d06791ea4bc67a41(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_22b1ecb6ad83af0d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2))))
static inline VALUE SD_d5a62febb8799b2(CTX *c, NODE *n);
static inline VALUE SD_d06791ea4bc67a41(CTX *c, NODE *n);
static VALUE
SD_3b9159a6751d94b6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_d5a62febb8799b2,
        1,
        n->u.node_call.args,
        SD_d06791ea4bc67a41
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_sub (node_ident_local 0) (node_num 1))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_a4d9f19a7d5d72c6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_sub.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))
static inline VALUE SD_a4d9f19a7d5d72c6(CTX *c, NODE *n);
static VALUE
SD_4dbfac861b9fbe0e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_a4d9f19a7d5d72c6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))
static inline VALUE SD_d5a62febb8799b2(CTX *c, NODE *n);
static inline VALUE SD_4dbfac861b9fbe0e(CTX *c, NODE *n);
static VALUE
SD_b4297f0205345083(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_d5a62febb8799b2,
        1,
        n->u.node_call.args,
        SD_4dbfac861b9fbe0e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))
static inline VALUE SD_3b9159a6751d94b6(CTX *c, NODE *n);
static inline VALUE SD_b4297f0205345083(CTX *c, NODE *n);
static VALUE
SD_ddec052f5903cf34(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_3b9159a6751d94b6,
        n->u.node_add.rhs,
        SD_b4297f0205345083
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))
static inline VALUE SD_ddec052f5903cf34(CTX *c, NODE *n);
static VALUE
SD_74e82502b0ff11e7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_ddec052f5903cf34
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_ident_local 0)) (node_nil 0)) (node_return (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))
static inline VALUE SD_325fe85e8cfab1b0(CTX *c, NODE *n);
static inline VALUE SD_74e82502b0ff11e7(CTX *c, NODE *n);
static VALUE
SD_bdc0027abee39abe(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_325fe85e8cfab1b0,
        n->u.node_seq.next,
        SD_74e82502b0ff11e7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_ident_local 0)) (node_nil 0)) (node_return (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))
static inline VALUE SD_bdc0027abee39abe(CTX *c, NODE *n);
static VALUE
SD_34745bd048e13bba(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_bdc0027abee39abe
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_ident_local 0)) (node_nil 0)) (node_return (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))
static inline VALUE SD_34745bd048e13bba(CTX *c, NODE *n);
static VALUE
SD_d4bee722fd66015b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_34745bd048e13bba
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_ident_local 0)) (node_nil 0)) (node_return (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))
static inline VALUE SD_d4bee722fd66015b(CTX *c, NODE *n);
static VALUE
SD_426c0be01c615954(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        1,
        n->u.node_obj_function.body,
        SD_d4bee722fd66015b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "fib" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_ident_local 0)) (node_nil 0)) (node_return (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))))
static inline VALUE SD_426c0be01c615954(CTX *c, NODE *n);
static VALUE
SD_87091e4f1a1d7172(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "fib",
        n->u.node_var_declaration_global.init,
        SD_426c0be01c615954
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 40)
static VALUE
SD_5b3da056345756db(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        40
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_num 40))
static inline VALUE SD_5b3da056345756db(CTX *c, NODE *n);
static VALUE
SD_17d3de4bc091d233(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_5b3da056345756db
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40)))
static inline VALUE SD_d5a62febb8799b2(CTX *c, NODE *n);
static inline VALUE SD_17d3de4bc091d233(CTX *c, NODE *n);
static VALUE
SD_423dadc5e0466ca8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_d5a62febb8799b2,
        1,
        n->u.node_call.args,
        SD_17d3de4bc091d233
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40))))
static inline VALUE SD_423dadc5e0466ca8(CTX *c, NODE *n);
static VALUE
SD_be650f69f0a8991(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_423dadc5e0466ca8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_print (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40)))))
static inline VALUE SD_be650f69f0a8991(CTX *c, NODE *n);
static VALUE
SD_8652046c68381465(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_be650f69f0a8991
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_scope 0 (node_print (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40))))))
static inline VALUE SD_8652046c68381465(CTX *c, NODE *n);
static VALUE
SD_cc659e79f0e8111(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_8652046c68381465
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 0 (node_scope 0 (node_print (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40)))))))
static inline VALUE SD_cc659e79f0e8111(CTX *c, NODE *n);
static VALUE
SD_a61cab42fb3fa7d4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_cc659e79f0e8111
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "main" (node_obj_function 0 (node_scope 0 (node_scope 0 (node_print (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40))))))))
static inline VALUE SD_a61cab42fb3fa7d4(CTX *c, NODE *n);
static VALUE
SD_c5619cffda50eed6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "main",
        n->u.node_var_declaration_global.init,
        SD_a61cab42fb3fa7d4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "main")
static VALUE
SD_b09f05748bf6c0a0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "main"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "main") 0 (node_nil 0))
static inline VALUE SD_b09f05748bf6c0a0(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_b868eeac76c89c5f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_b09f05748bf6c0a0,
        0,
        n->u.node_call.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_call (node_ident_global "main") 0 (node_nil 0)))
static inline VALUE SD_b868eeac76c89c5f(CTX *c, NODE *n);
static VALUE
SD_20888eec88e2cf9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_b868eeac76c89c5f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "main" (node_obj_function 0 (node_scope 0 (node_scope 0 (node_print (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40)))))))) (node_expr_stmt (node_call (node_ident_global "main") 0 (node_nil 0))))
static inline VALUE SD_c5619cffda50eed6(CTX *c, NODE *n);
static inline VALUE SD_20888eec88e2cf9(CTX *c, NODE *n);
static VALUE
SD_eb06f29cfacf74bc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c5619cffda50eed6,
        n->u.node_seq.next,
        SD_20888eec88e2cf9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "fib" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_ident_local 0)) (node_nil 0)) (node_return (node_add (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 2)))) (node_call (node_ident_global "fib") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))) (node_seq (node_var_declaration_global "main" (node_obj_function 0 (node_scope 0 (node_scope 0 (node_print (node_call (node_ident_global "fib") 1 (node_args 0 (node_num 40)))))))) (node_expr_stmt (node_call (node_ident_global "main") 0 (node_nil 0)))))
static inline VALUE SD_87091e4f1a1d7172(CTX *c, NODE *n);
static inline VALUE SD_eb06f29cfacf74bc(CTX *c, NODE *n);
static VALUE
SD_15c87a3c3ae71341(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_87091e4f1a1d7172,
        n->u.node_seq.next,
        SD_eb06f29cfacf74bc
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0x15c87a3c3ae71341LL,
     .dispatcher_name = "SD_15c87a3c3ae71341",
     .dispatcher      = SD_15c87a3c3ae71341,
    },
    { // fib
     .hash = 0xd4bee722fd66015bLL,
     .dispatcher_name = "SD_d4bee722fd66015b",
     .dispatcher      = SD_d4bee722fd66015b,
    },
    { // main
     .hash = 0xcc659e79f0e8111LL,
     .dispatcher_name = "SD_cc659e79f0e8111",
     .dispatcher      = SD_cc659e79f0e8111,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
