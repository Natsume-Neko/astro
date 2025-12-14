// (node_num 0)
static VALUE
SD_b3867d200d39cfd2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 0 (node_num 0))
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_4d185b788949416b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        0,
        n->u.node_var_declaration_local.init,
        SD_b3867d200d39cfd2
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

// (node_add (node_ident_upvalue 0) (node_num 1))
static inline VALUE SD_d81cd4000cea2762(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_96117a134e2e1d9a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_d81cd4000cea2762,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))
static inline VALUE SD_96117a134e2e1d9a(CTX *c, NODE *n);
static VALUE
SD_b54cd0816e1ece8e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_upvalue(c, n, 
        0,
        n->u.node_assignment_upvalue.value,
        SD_96117a134e2e1d9a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1))))
static inline VALUE SD_b54cd0816e1ece8e(CTX *c, NODE *n);
static VALUE
SD_12caec5c0647908(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_b54cd0816e1ece8e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_ident_upvalue 0))
static inline VALUE SD_d81cd4000cea2762(CTX *c, NODE *n);
static VALUE
SD_72391633ecd6b9d5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_d81cd4000cea2762
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0)))
static inline VALUE SD_12caec5c0647908(CTX *c, NODE *n);
static inline VALUE SD_72391633ecd6b9d5(CTX *c, NODE *n);
static VALUE
SD_c05d029366219e45(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_12caec5c0647908,
        n->u.node_seq.next,
        SD_72391633ecd6b9d5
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

// (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0))
static inline VALUE SD_c05d029366219e45(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_aa52bd0dee8a22c1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_c05d029366219e45,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0))
static inline VALUE SD_aa52bd0dee8a22c1(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_6387f2c347d6c68d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_aa52bd0dee8a22c1,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1)
static inline VALUE SD_6387f2c347d6c68d(CTX *c, NODE *n);
static VALUE
SD_9ed156b98f1da40e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_6387f2c347d6c68d,
        1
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

// (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))
static inline VALUE SD_9ed156b98f1da40e(CTX *c, NODE *n);
static inline VALUE SD_f8565cdea8e80b97(CTX *c, NODE *n);
static VALUE
SD_765c0094194941fa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_9ed156b98f1da40e,
        n->u.node_obj_closure.upvalues,
        SD_f8565cdea8e80b97
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true)))
static inline VALUE SD_765c0094194941fa(CTX *c, NODE *n);
static VALUE
SD_e3fce794faabdb08(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        1,
        n->u.node_var_declaration_local.init,
        SD_765c0094194941fa
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_local 1)
static VALUE
SD_e130827fd2f24ede(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_local(c, n, 
        1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_692ca7b22ace9251(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))
static inline VALUE SD_e3fce794faabdb08(CTX *c, NODE *n);
static inline VALUE SD_692ca7b22ace9251(CTX *c, NODE *n);
static VALUE
SD_3d4bcf828c143e21(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e3fce794faabdb08,
        n->u.node_seq.next,
        SD_692ca7b22ace9251
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1))))
static inline VALUE SD_4d185b788949416b(CTX *c, NODE *n);
static inline VALUE SD_3d4bcf828c143e21(CTX *c, NODE *n);
static VALUE
SD_9270d390689d5f25(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_4d185b788949416b,
        n->u.node_seq.next,
        SD_3d4bcf828c143e21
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

// (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0)))
static inline VALUE SD_9270d390689d5f25(CTX *c, NODE *n);
static inline VALUE SD_c7529bd46be0521d(CTX *c, NODE *n);
static VALUE
SD_f3275193b0e07479(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_9270d390689d5f25,
        n->u.node_scope.capture,
        SD_c7529bd46be0521d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0))
static inline VALUE SD_f3275193b0e07479(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_d712687ea3cb3969(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_f3275193b0e07479,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0)
static inline VALUE SD_d712687ea3cb3969(CTX *c, NODE *n);
static VALUE
SD_c3219e9516379bac(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_d712687ea3cb3969,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))
static inline VALUE SD_c3219e9516379bac(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_d6173ac8ec22db5f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_c3219e9516379bac,
        n->u.node_obj_closure.upvalues,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0)))
static inline VALUE SD_d6173ac8ec22db5f(CTX *c, NODE *n);
static VALUE
SD_2faf990f68a03dde(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        0,
        n->u.node_var_declaration_local.init,
        SD_d6173ac8ec22db5f
    );
    dispatch_info(c, n, true);
    return v;
}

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

// (node_call (node_ident_local 0) 0 (node_nil 0))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_6bd43b0dbd639ca3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_ad99457c05bd9b02,
        0,
        n->u.node_call.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0)))
static inline VALUE SD_6bd43b0dbd639ca3(CTX *c, NODE *n);
static VALUE
SD_96442d125ecdb5e3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        1,
        n->u.node_var_declaration_local.init,
        SD_6bd43b0dbd639ca3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 2 (node_num 0))
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_288a83f6af2e12b1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        2,
        n->u.node_var_declaration_local.init,
        SD_b3867d200d39cfd2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 3 (node_num 0))
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_8f85eeac21bcfae8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        3,
        n->u.node_var_declaration_local.init,
        SD_b3867d200d39cfd2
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

// (node_num 100000000)
static VALUE
SD_a12c0727bd925311(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        100000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_lt (node_ident_local 3) (node_num 100000000))
static inline VALUE SD_ba2bc6b70fa4bc70(CTX *c, NODE *n);
static inline VALUE SD_a12c0727bd925311(CTX *c, NODE *n);
static VALUE
SD_cee28b92f084cbb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_lt(c, n, 
        n->u.node_lt.lhs,
        SD_ba2bc6b70fa4bc70,
        n->u.node_lt.rhs,
        SD_a12c0727bd925311
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_local 3) (node_num 1))
static inline VALUE SD_ba2bc6b70fa4bc70(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_62144e93376ef19(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_ba2bc6b70fa4bc70,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1)))
static inline VALUE SD_62144e93376ef19(CTX *c, NODE *n);
static VALUE
SD_7ed5fb05be7dc746(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        3,
        n->u.node_assignment_local.value,
        SD_62144e93376ef19
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_local 1) 0 (node_nil 0))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_c63635e7894a257f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_e130827fd2f24ede,
        0,
        n->u.node_call.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))
static inline VALUE SD_c63635e7894a257f(CTX *c, NODE *n);
static VALUE
SD_8a061d86a1c1769b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        2,
        n->u.node_assignment_local.value,
        SD_c63635e7894a257f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0))))
static inline VALUE SD_8a061d86a1c1769b(CTX *c, NODE *n);
static VALUE
SD_fdeb59c0fd86c13d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_8a061d86a1c1769b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0))
static inline VALUE SD_fdeb59c0fd86c13d(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_e7ee8d9e0bab3f9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_fdeb59c0fd86c13d,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0))
static inline VALUE SD_8f85eeac21bcfae8(CTX *c, NODE *n);
static inline VALUE SD_cee28b92f084cbb(CTX *c, NODE *n);
static inline VALUE SD_7ed5fb05be7dc746(CTX *c, NODE *n);
static inline VALUE SD_e7ee8d9e0bab3f9(CTX *c, NODE *n);
static inline VALUE SD_ef992ee6a9bb06a1(CTX *c, NODE *n);
static VALUE
SD_e34be4b676ea3c01(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_for(c, n, 
        n->u.node_for.init,
        SD_8f85eeac21bcfae8,
        n->u.node_for.cond,
        SD_cee28b92f084cbb,
        n->u.node_for.inc,
        SD_7ed5fb05be7dc746,
        n->u.node_for.body,
        SD_e7ee8d9e0bab3f9,
        n->u.node_for.capture,
        SD_ef992ee6a9bb06a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_local 2)
static VALUE
SD_6ad86f53a2b60719(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_local(c, n, 
        2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_local 2))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static VALUE
SD_20439664617aec20(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_6ad86f53a2b60719
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))
static inline VALUE SD_e34be4b676ea3c01(CTX *c, NODE *n);
static inline VALUE SD_20439664617aec20(CTX *c, NODE *n);
static VALUE
SD_55f4f97b9053b307(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e34be4b676ea3c01,
        n->u.node_seq.next,
        SD_20439664617aec20
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2))))
static inline VALUE SD_288a83f6af2e12b1(CTX *c, NODE *n);
static inline VALUE SD_55f4f97b9053b307(CTX *c, NODE *n);
static VALUE
SD_cec7ee634e2f74a1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_288a83f6af2e12b1,
        n->u.node_seq.next,
        SD_55f4f97b9053b307
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))))
static inline VALUE SD_96442d125ecdb5e3(CTX *c, NODE *n);
static inline VALUE SD_cec7ee634e2f74a1(CTX *c, NODE *n);
static VALUE
SD_35b6be1769c4a442(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_96442d125ecdb5e3,
        n->u.node_seq.next,
        SD_cec7ee634e2f74a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))) (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2))))))
static inline VALUE SD_2faf990f68a03dde(CTX *c, NODE *n);
static inline VALUE SD_35b6be1769c4a442(CTX *c, NODE *n);
static VALUE
SD_7bc33ae18820c52e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_2faf990f68a03dde,
        n->u.node_seq.next,
        SD_35b6be1769c4a442
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_capture 2 0)
static VALUE
SD_c576ccdc8a4b0ac0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_capture(c, n, 
        2,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_capture 1 0)
static VALUE
SD_dca30996f51e2988(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_capture(c, n, 
        1,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_set_capture 1 0) (node_set_capture 0 0))
static inline VALUE SD_dca30996f51e2988(CTX *c, NODE *n);
static inline VALUE SD_ef992ee6a9bb06a1(CTX *c, NODE *n);
static VALUE
SD_def2b7baebc07d39(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_dca30996f51e2988,
        n->u.node_seq.next,
        SD_ef992ee6a9bb06a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))
static inline VALUE SD_c576ccdc8a4b0ac0(CTX *c, NODE *n);
static inline VALUE SD_def2b7baebc07d39(CTX *c, NODE *n);
static VALUE
SD_353b7bbdaaaed64d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c576ccdc8a4b0ac0,
        n->u.node_seq.next,
        SD_def2b7baebc07d39
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 3 (node_seq (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))) (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))))) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0))))
static inline VALUE SD_7bc33ae18820c52e(CTX *c, NODE *n);
static inline VALUE SD_353b7bbdaaaed64d(CTX *c, NODE *n);
static VALUE
SD_ed21a552698d5c64(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        3,
        n->u.node_scope.body,
        SD_7bc33ae18820c52e,
        n->u.node_scope.capture,
        SD_353b7bbdaaaed64d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_scope 3 (node_seq (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))) (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))))) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_nil 0))
static inline VALUE SD_ed21a552698d5c64(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_2bd39d341afa09e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_ed21a552698d5c64,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 0 (node_scope 3 (node_seq (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))) (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))))) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_nil 0)) 0)
static inline VALUE SD_2bd39d341afa09e(CTX *c, NODE *n);
static VALUE
SD_ada637e0cc0473e2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_2bd39d341afa09e,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 3 (node_seq (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))) (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))))) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_nil 0)) 0) (node_nil 0))
static inline VALUE SD_ada637e0cc0473e2(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_f325006428b9b4a4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_ada637e0cc0473e2,
        n->u.node_obj_closure.upvalues,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "main" (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 3 (node_seq (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))) (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))))) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_nil 0)) 0) (node_nil 0)))
static inline VALUE SD_f325006428b9b4a4(CTX *c, NODE *n);
static VALUE
SD_1279e1dc0dd51906(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "main",
        n->u.node_var_declaration_global.init,
        SD_f325006428b9b4a4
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

// (node_seq (node_var_declaration_global "main" (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 3 (node_seq (node_var_declaration_local 0 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_return (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_return (node_ident_local 1)))) (node_seq (node_set_capture 1 1) (node_set_capture 0 0))) (node_nil 0)) 0) (node_nil 0))) (node_seq (node_var_declaration_local 1 (node_call (node_ident_local 0) 0 (node_nil 0))) (node_seq (node_var_declaration_local 2 (node_num 0)) (node_seq (node_for (node_var_declaration_local 3 (node_num 0)) (node_lt (node_ident_local 3) (node_num 100000000)) (node_assignment_local 3 (node_add (node_ident_local 3) (node_num 1))) (node_scope 0 (node_expr_stmt (node_assignment_local 2 (node_call (node_ident_local 1) 0 (node_nil 0)))) (node_nil 0)) (node_set_capture 0 0)) (node_print (node_ident_local 2)))))) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_nil 0)) 0) (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "main") 0 (node_nil 0))))
static inline VALUE SD_1279e1dc0dd51906(CTX *c, NODE *n);
static inline VALUE SD_20888eec88e2cf9(CTX *c, NODE *n);
static VALUE
SD_ac61655f2921f76b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1279e1dc0dd51906,
        n->u.node_seq.next,
        SD_20888eec88e2cf9
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xac61655f2921f76bLL,
     .dispatcher_name = "SD_ac61655f2921f76b",
     .dispatcher      = SD_ac61655f2921f76b,
    },
    { // count
     .hash = 0x6387f2c347d6c68dLL,
     .dispatcher_name = "SD_6387f2c347d6c68d",
     .dispatcher      = SD_6387f2c347d6c68d,
    },
    { // makeCounter
     .hash = 0xd712687ea3cb3969LL,
     .dispatcher_name = "SD_d712687ea3cb3969",
     .dispatcher      = SD_d712687ea3cb3969,
    },
    { // main
     .hash = 0x2bd39d341afa09eLL,
     .dispatcher_name = "SD_2bd39d341afa09e",
     .dispatcher      = SD_2bd39d341afa09e,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
