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

// (node_var_declaration_local 2 (node_obj_string "hello"))
static inline VALUE SD_81af8e96e4f4971c(CTX *c, NODE *n);
static VALUE
SD_fab190005769dd7b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        2,
        n->u.node_var_declaration_local.init,
        SD_81af8e96e4f4971c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_upvalue 0)
static VALUE
SD_d81cd4000cea2762(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_upvalue(c, n, 
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_upvalue 1)
static VALUE
SD_aceb970c33a96a4e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_upvalue(c, n, 
        1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_upvalue 0) (node_ident_upvalue 1))
static inline VALUE SD_d81cd4000cea2762(CTX *c, NODE *n);
static inline VALUE SD_aceb970c33a96a4e(CTX *c, NODE *n);
static VALUE
SD_50531f335ddbcf22(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_d81cd4000cea2762,
        n->u.node_add.rhs,
        SD_aceb970c33a96a4e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_upvalue 2)
static VALUE
SD_175c0a2063e4a38b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_upvalue(c, n, 
        2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))
static inline VALUE SD_50531f335ddbcf22(CTX *c, NODE *n);
static inline VALUE SD_175c0a2063e4a38b(CTX *c, NODE *n);
static VALUE
SD_45fc4dbfcaff4ea3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_50531f335ddbcf22,
        n->u.node_add.rhs,
        SD_175c0a2063e4a38b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2)))
static inline VALUE SD_45fc4dbfcaff4ea3(CTX *c, NODE *n);
static VALUE
SD_ccd8ecf222fb9296(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_45fc4dbfcaff4ea3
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

// (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0))
static inline VALUE SD_ccd8ecf222fb9296(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_e960af2064e34951(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_ccd8ecf222fb9296,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0))
static inline VALUE SD_e960af2064e34951(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_5f0d492bcbf9d31a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_e960af2064e34951,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3)
static inline VALUE SD_5f0d492bcbf9d31a(CTX *c, NODE *n);
static VALUE
SD_d8605f8d6f73a7ac(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_5f0d492bcbf9d31a,
        3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_upvalue 2 true)
static VALUE
SD_2501554c956cdef1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_upvalue(c, n, 
        2,
        true
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_upvalue 0 true)
static VALUE
SD_f8565cdea8e80b97(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_upvalue(c, n, 
        0,
        true
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_upvalue 1 true)
static VALUE
SD_d8ee679f4eb891a0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_upvalue(c, n, 
        1,
        true
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_upvalue 0 true) (node_upvalue 1 true))
static inline VALUE SD_f8565cdea8e80b97(CTX *c, NODE *n);
static inline VALUE SD_d8ee679f4eb891a0(CTX *c, NODE *n);
static VALUE
SD_8464a06be4f45aec(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f8565cdea8e80b97,
        n->u.node_seq.next,
        SD_d8ee679f4eb891a0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true)))
static inline VALUE SD_2501554c956cdef1(CTX *c, NODE *n);
static inline VALUE SD_8464a06be4f45aec(CTX *c, NODE *n);
static VALUE
SD_aba3390bd9243b88(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_2501554c956cdef1,
        n->u.node_seq.next,
        SD_8464a06be4f45aec
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))
static inline VALUE SD_d8605f8d6f73a7ac(CTX *c, NODE *n);
static inline VALUE SD_aba3390bd9243b88(CTX *c, NODE *n);
static VALUE
SD_73e3a6ecafc6d2bf(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_d8605f8d6f73a7ac,
        n->u.node_obj_closure.upvalues,
        SD_aba3390bd9243b88
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true)))))
static inline VALUE SD_73e3a6ecafc6d2bf(CTX *c, NODE *n);
static VALUE
SD_cfe0c498c729ffdb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        3,
        n->u.node_var_declaration_local.init,
        SD_73e3a6ecafc6d2bf
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_local 3)
static VALUE
SD_ba2bc6b70fa4bc70(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_local(c, n, 
        3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_ident_local 3))
static inline VALUE SD_ba2bc6b70fa4bc70(CTX *c, NODE *n);
static VALUE
SD_502863fae99c0ca3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_ba2bc6b70fa4bc70
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3)))
static inline VALUE SD_cfe0c498c729ffdb(CTX *c, NODE *n);
static inline VALUE SD_502863fae99c0ca3(CTX *c, NODE *n);
static VALUE
SD_6dba6cc7210b3ae8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cfe0c498c729ffdb,
        n->u.node_seq.next,
        SD_502863fae99c0ca3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 2 (node_obj_string "hello")) (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3))))
static inline VALUE SD_fab190005769dd7b(CTX *c, NODE *n);
static inline VALUE SD_6dba6cc7210b3ae8(CTX *c, NODE *n);
static VALUE
SD_5f999be45340082d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_fab190005769dd7b,
        n->u.node_seq.next,
        SD_6dba6cc7210b3ae8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_capture 1 1)
static VALUE
SD_68f84c9281db62fc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_capture(c, n, 
        1,
        1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_capture 0 0)
static VALUE
SD_ef992ee6a9bb06a1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_capture(c, n, 
        0,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_set_capture 1 1) (node_set_capture 0 0))
static inline VALUE SD_68f84c9281db62fc(CTX *c, NODE *n);
static inline VALUE SD_ef992ee6a9bb06a1(CTX *c, NODE *n);
static VALUE
SD_c7529bd46be0521d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_68f84c9281db62fc,
        n->u.node_seq.next,
        SD_ef992ee6a9bb06a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 2 (node_seq (node_var_declaration_local 2 (node_obj_string "hello")) (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0)))
static inline VALUE SD_5f999be45340082d(CTX *c, NODE *n);
static inline VALUE SD_c7529bd46be0521d(CTX *c, NODE *n);
static VALUE
SD_fa74b845296daf0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_5f999be45340082d,
        n->u.node_scope.capture,
        SD_c7529bd46be0521d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_capture 0 1)
static VALUE
SD_9327ebeafcf64b4d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_capture(c, n, 
        0,
        1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_set_capture 1 1) (node_set_capture 0 1))
static inline VALUE SD_68f84c9281db62fc(CTX *c, NODE *n);
static inline VALUE SD_9327ebeafcf64b4d(CTX *c, NODE *n);
static VALUE
SD_62c158d0062597b1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_68f84c9281db62fc,
        n->u.node_seq.next,
        SD_9327ebeafcf64b4d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 2 (node_scope 2 (node_seq (node_var_declaration_local 2 (node_obj_string "hello")) (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_seq (node_set_capture 1 1) (node_set_capture 0 1)))
static inline VALUE SD_fa74b845296daf0(CTX *c, NODE *n);
static inline VALUE SD_62c158d0062597b1(CTX *c, NODE *n);
static VALUE
SD_d19fa2f0ca823b7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_fa74b845296daf0,
        n->u.node_scope.capture,
        SD_62c158d0062597b1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 2 (node_scope 2 (node_scope 2 (node_seq (node_var_declaration_local 2 (node_obj_string "hello")) (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_seq (node_set_capture 1 1) (node_set_capture 0 1))) 0)
static inline VALUE SD_d19fa2f0ca823b7(CTX *c, NODE *n);
static VALUE
SD_8b76f278dd5eb3c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        2,
        n->u.node_obj_function.body,
        SD_d19fa2f0ca823b7,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 2 (node_scope 2 (node_scope 2 (node_seq (node_var_declaration_local 2 (node_obj_string "hello")) (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_seq (node_set_capture 1 1) (node_set_capture 0 1))) 0) (node_nil 0))
static inline VALUE SD_8b76f278dd5eb3c(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_ae3e8db163c94c4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_8b76f278dd5eb3c,
        n->u.node_obj_closure.upvalues,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "outer" (node_obj_closure (node_obj_function 2 (node_scope 2 (node_scope 2 (node_seq (node_var_declaration_local 2 (node_obj_string "hello")) (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_seq (node_set_capture 1 1) (node_set_capture 0 1))) 0) (node_nil 0)))
static inline VALUE SD_ae3e8db163c94c4(CTX *c, NODE *n);
static VALUE
SD_f843ff491381f76a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "outer",
        n->u.node_var_declaration_global.init,
        SD_ae3e8db163c94c4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "outer")
static VALUE
SD_a102ffb0482ca8d4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "outer"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string " ")
static VALUE
SD_7afc45ace15a5368(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        " "
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_obj_string " "))
static inline VALUE SD_7afc45ace15a5368(CTX *c, NODE *n);
static VALUE
SD_37927894b79cddac(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_7afc45ace15a5368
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

// (node_args 1 (node_obj_string "world"))
static inline VALUE SD_da86a7bef65559e4(CTX *c, NODE *n);
static VALUE
SD_357b47494bcec6ab(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_da86a7bef65559e4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 0 (node_obj_string " ")) (node_args 1 (node_obj_string "world")))
static inline VALUE SD_37927894b79cddac(CTX *c, NODE *n);
static inline VALUE SD_357b47494bcec6ab(CTX *c, NODE *n);
static VALUE
SD_5d6c005a24403cb6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_37927894b79cddac,
        n->u.node_seq.next,
        SD_357b47494bcec6ab
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "outer") 2 (node_seq (node_args 0 (node_obj_string " ")) (node_args 1 (node_obj_string "world"))))
static inline VALUE SD_a102ffb0482ca8d4(CTX *c, NODE *n);
static inline VALUE SD_5d6c005a24403cb6(CTX *c, NODE *n);
static VALUE
SD_45febcb610f3513c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_a102ffb0482ca8d4,
        2,
        n->u.node_call.args,
        SD_5d6c005a24403cb6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "f" (node_call (node_ident_global "outer") 2 (node_seq (node_args 0 (node_obj_string " ")) (node_args 1 (node_obj_string "world")))))
static inline VALUE SD_45febcb610f3513c(CTX *c, NODE *n);
static VALUE
SD_2cdd1ecc2e497110(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "f",
        n->u.node_var_declaration_global.init,
        SD_45febcb610f3513c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "f")
static VALUE
SD_20858dcd3348fbd1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "f"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "f") 0 (node_nil 0))
static inline VALUE SD_20858dcd3348fbd1(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_4f254b4c62f77fe5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_20858dcd3348fbd1,
        0,
        n->u.node_call.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "f") 0 (node_nil 0)))
static inline VALUE SD_4f254b4c62f77fe5(CTX *c, NODE *n);
static VALUE
SD_1c1ef26f20bb94ec(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_4f254b4c62f77fe5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "f" (node_call (node_ident_global "outer") 2 (node_seq (node_args 0 (node_obj_string " ")) (node_args 1 (node_obj_string "world"))))) (node_print (node_call (node_ident_global "f") 0 (node_nil 0))))
static inline VALUE SD_2cdd1ecc2e497110(CTX *c, NODE *n);
static inline VALUE SD_1c1ef26f20bb94ec(CTX *c, NODE *n);
static VALUE
SD_9763e4b1128b5319(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_2cdd1ecc2e497110,
        n->u.node_seq.next,
        SD_1c1ef26f20bb94ec
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "outer" (node_obj_closure (node_obj_function 2 (node_scope 2 (node_scope 2 (node_seq (node_var_declaration_local 2 (node_obj_string "hello")) (node_seq (node_var_declaration_local 3 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_return (node_add (node_add (node_ident_upvalue 0) (node_ident_upvalue 1)) (node_ident_upvalue 2))) (node_nil 0)) (node_nil 0)) 3) (node_seq (node_upvalue 2 true) (node_seq (node_upvalue 0 true) (node_upvalue 1 true))))) (node_return (node_ident_local 3)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_seq (node_set_capture 1 1) (node_set_capture 0 1))) 0) (node_nil 0))) (node_seq (node_var_declaration_global "f" (node_call (node_ident_global "outer") 2 (node_seq (node_args 0 (node_obj_string " ")) (node_args 1 (node_obj_string "world"))))) (node_print (node_call (node_ident_global "f") 0 (node_nil 0)))))
static inline VALUE SD_f843ff491381f76a(CTX *c, NODE *n);
static inline VALUE SD_9763e4b1128b5319(CTX *c, NODE *n);
static VALUE
SD_a045d1f2b00c9b4e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f843ff491381f76a,
        n->u.node_seq.next,
        SD_9763e4b1128b5319
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xa045d1f2b00c9b4eLL,
     .dispatcher_name = "SD_a045d1f2b00c9b4e",
     .dispatcher      = SD_a045d1f2b00c9b4e,
    },
    { // inner
     .hash = 0x5f0d492bcbf9d31aLL,
     .dispatcher_name = "SD_5f0d492bcbf9d31a",
     .dispatcher      = SD_5f0d492bcbf9d31a,
    },
    { // outer
     .hash = 0xd19fa2f0ca823b7LL,
     .dispatcher_name = "SD_d19fa2f0ca823b7",
     .dispatcher      = SD_d19fa2f0ca823b7,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
