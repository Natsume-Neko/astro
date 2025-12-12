// (node_obj_class "Some")
static VALUE
SD_e678b18dd45a3aa1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_class(c, n, 
        "Some"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "Some" (node_obj_class "Some"))
static inline VALUE SD_e678b18dd45a3aa1(CTX *c, NODE *n);
static VALUE
SD_286cf2cd9914658(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "Some",
        n->u.node_var_declaration_global.init,
        SD_e678b18dd45a3aa1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "Some")
static VALUE
SD_5b268ff2a7602eb9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "Some"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_global "Some"))
static inline VALUE SD_5b268ff2a7602eb9(CTX *c, NODE *n);
static VALUE
SD_1011b6c56420c780(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_5b268ff2a7602eb9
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

// (node_call (node_ident_global "Some") 0 (node_nil 0))
static inline VALUE SD_5b268ff2a7602eb9(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_d585932e86326264(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_5b268ff2a7602eb9,
        0,
        n->u.node_call.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "some" (node_call (node_ident_global "Some") 0 (node_nil 0)))
static inline VALUE SD_d585932e86326264(CTX *c, NODE *n);
static VALUE
SD_73b09ea7d65a4b7f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "some",
        n->u.node_var_declaration_global.init,
        SD_d585932e86326264
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "some")
static VALUE
SD_71b38efea99111d9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "some"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_global "some"))
static inline VALUE SD_71b38efea99111d9(CTX *c, NODE *n);
static VALUE
SD_3b6cb6396651e2e0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_71b38efea99111d9
    );
    dispatch_info(c, n, true);
    return v;
}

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

// (node_set_property (node_ident_global "some") "hello" (node_obj_string "hello"))
static inline VALUE SD_71b38efea99111d9(CTX *c, NODE *n);
static inline VALUE SD_81af8e96e4f4971c(CTX *c, NODE *n);
static VALUE
SD_5c1babd81132b96e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_71b38efea99111d9,
        "hello",
        n->u.node_set_property.value,
        SD_81af8e96e4f4971c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_set_property (node_ident_global "some") "hello" (node_obj_string "hello")))
static inline VALUE SD_5c1babd81132b96e(CTX *c, NODE *n);
static VALUE
SD_110452e0cefe5a57(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_5c1babd81132b96e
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

// (node_set_property (node_ident_global "some") "world" (node_obj_string "world"))
static inline VALUE SD_71b38efea99111d9(CTX *c, NODE *n);
static inline VALUE SD_da86a7bef65559e4(CTX *c, NODE *n);
static VALUE
SD_388b08ac588d2080(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_71b38efea99111d9,
        "world",
        n->u.node_set_property.value,
        SD_da86a7bef65559e4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_set_property (node_ident_global "some") "world" (node_obj_string "world")))
static inline VALUE SD_388b08ac588d2080(CTX *c, NODE *n);
static VALUE
SD_826e66ee2aca971a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_388b08ac588d2080
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_get_property (node_ident_global "some") "hello")
static inline VALUE SD_71b38efea99111d9(CTX *c, NODE *n);
static VALUE
SD_5050ca69f8bc208(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_get_property(c, n, 
        n->u.node_get_property.obj,
        SD_71b38efea99111d9,
        "hello"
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

// (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " "))
static inline VALUE SD_5050ca69f8bc208(CTX *c, NODE *n);
static inline VALUE SD_7afc45ace15a5368(CTX *c, NODE *n);
static VALUE
SD_ff0d3317925e4a54(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_5050ca69f8bc208,
        n->u.node_add.rhs,
        SD_7afc45ace15a5368
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_get_property (node_ident_global "some") "world")
static inline VALUE SD_71b38efea99111d9(CTX *c, NODE *n);
static VALUE
SD_b9fe27be8a2997e0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_get_property(c, n, 
        n->u.node_get_property.obj,
        SD_71b38efea99111d9,
        "world"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))
static inline VALUE SD_ff0d3317925e4a54(CTX *c, NODE *n);
static inline VALUE SD_b9fe27be8a2997e0(CTX *c, NODE *n);
static VALUE
SD_5bc9e0d4f1db7d5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_ff0d3317925e4a54,
        n->u.node_add.rhs,
        SD_b9fe27be8a2997e0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world")))
static inline VALUE SD_5bc9e0d4f1db7d5(CTX *c, NODE *n);
static VALUE
SD_c767472e0ce55cfc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_5bc9e0d4f1db7d5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "f" (node_nil 0))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_3763897319e08244(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "f",
        n->u.node_var_declaration_global.init,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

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

// (node_add (node_ident_local 0) (node_num 1))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_74478311c2035ce0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1)))
static inline VALUE SD_74478311c2035ce0(CTX *c, NODE *n);
static VALUE
SD_a4be0323141d3264(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        0,
        n->u.node_assignment_local.value,
        SD_74478311c2035ce0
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

// (node_print (node_ident_upvalue 0))
static inline VALUE SD_d81cd4000cea2762(CTX *c, NODE *n);
static VALUE
SD_95077938cab6cc6b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_d81cd4000cea2762
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0)))
static inline VALUE SD_12caec5c0647908(CTX *c, NODE *n);
static inline VALUE SD_95077938cab6cc6b(CTX *c, NODE *n);
static VALUE
SD_3d92a19601c16dff(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_12caec5c0647908,
        n->u.node_seq.next,
        SD_95077938cab6cc6b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0))
static inline VALUE SD_3d92a19601c16dff(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_edf3025615082077(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_3d92a19601c16dff,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0))
static inline VALUE SD_edf3025615082077(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_9f8ac05eaea508ce(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_edf3025615082077,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1)
static inline VALUE SD_9f8ac05eaea508ce(CTX *c, NODE *n);
static VALUE
SD_df6f494a9f26f52b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_9f8ac05eaea508ce,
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

// (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))
static inline VALUE SD_df6f494a9f26f52b(CTX *c, NODE *n);
static inline VALUE SD_f8565cdea8e80b97(CTX *c, NODE *n);
static VALUE
SD_91d421df236315e7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_df6f494a9f26f52b,
        n->u.node_obj_closure.upvalues,
        SD_f8565cdea8e80b97
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true)))
static inline VALUE SD_91d421df236315e7(CTX *c, NODE *n);
static VALUE
SD_fc44c6c1c4cc2f27(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        1,
        n->u.node_var_declaration_local.init,
        SD_91d421df236315e7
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

// (node_assignment_global "f" (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_46cfc7f6eb183036(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_global(c, n, 
        "f",
        n->u.node_assignment_global.value,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))
static inline VALUE SD_46cfc7f6eb183036(CTX *c, NODE *n);
static VALUE
SD_b0a1a633477d98a0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_46cfc7f6eb183036
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1))))
static inline VALUE SD_fc44c6c1c4cc2f27(CTX *c, NODE *n);
static inline VALUE SD_b0a1a633477d98a0(CTX *c, NODE *n);
static VALUE
SD_8282fd5ce3c7fd3b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_fc44c6c1c4cc2f27,
        n->u.node_seq.next,
        SD_b0a1a633477d98a0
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

// (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0))
static inline VALUE SD_8282fd5ce3c7fd3b(CTX *c, NODE *n);
static inline VALUE SD_ef992ee6a9bb06a1(CTX *c, NODE *n);
static VALUE
SD_b56d22e7dac4743f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_8282fd5ce3c7fd3b,
        n->u.node_scope.capture,
        SD_ef992ee6a9bb06a1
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

// (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1))
static inline VALUE SD_4d185b788949416b(CTX *c, NODE *n);
static inline VALUE SD_c8d004a81ce56dc3(CTX *c, NODE *n);
static inline VALUE SD_a4be0323141d3264(CTX *c, NODE *n);
static inline VALUE SD_b56d22e7dac4743f(CTX *c, NODE *n);
static inline VALUE SD_9327ebeafcf64b4d(CTX *c, NODE *n);
static VALUE
SD_8d0438a8bb3c0f22(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_for(c, n, 
        n->u.node_for.init,
        SD_4d185b788949416b,
        n->u.node_for.cond,
        SD_c8d004a81ce56dc3,
        n->u.node_for.inc,
        SD_a4be0323141d3264,
        n->u.node_for.body,
        SD_b56d22e7dac4743f,
        n->u.node_for.capture,
        SD_9327ebeafcf64b4d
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

// (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0)))
static inline VALUE SD_4f254b4c62f77fe5(CTX *c, NODE *n);
static VALUE
SD_b8f42b8e3f5cc877(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_4f254b4c62f77fe5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))))
static inline VALUE SD_b8f42b8e3f5cc877(CTX *c, NODE *n);
static inline VALUE SD_b8f42b8e3f5cc877(CTX *c, NODE *n);
static VALUE
SD_43f9bc2128569473(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_b8f42b8e3f5cc877,
        n->u.node_seq.next,
        SD_b8f42b8e3f5cc877
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0)))))
static inline VALUE SD_b8f42b8e3f5cc877(CTX *c, NODE *n);
static inline VALUE SD_43f9bc2128569473(CTX *c, NODE *n);
static VALUE
SD_d6e70fb7d151406f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_b8f42b8e3f5cc877,
        n->u.node_seq.next,
        SD_43f9bc2128569473
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))))))
static inline VALUE SD_8d0438a8bb3c0f22(CTX *c, NODE *n);
static inline VALUE SD_d6e70fb7d151406f(CTX *c, NODE *n);
static VALUE
SD_79aa25a8ed14d4e3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_8d0438a8bb3c0f22,
        n->u.node_seq.next,
        SD_d6e70fb7d151406f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0)))))))
static inline VALUE SD_3763897319e08244(CTX *c, NODE *n);
static inline VALUE SD_79aa25a8ed14d4e3(CTX *c, NODE *n);
static VALUE
SD_f1ff63a81b8eeeef(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_3763897319e08244,
        n->u.node_seq.next,
        SD_79aa25a8ed14d4e3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))) (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))))))))
static inline VALUE SD_c767472e0ce55cfc(CTX *c, NODE *n);
static inline VALUE SD_f1ff63a81b8eeeef(CTX *c, NODE *n);
static VALUE
SD_3c2acaffb6e05daf(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c767472e0ce55cfc,
        n->u.node_seq.next,
        SD_f1ff63a81b8eeeef
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_set_property (node_ident_global "some") "world" (node_obj_string "world"))) (node_seq (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))) (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0)))))))))
static inline VALUE SD_826e66ee2aca971a(CTX *c, NODE *n);
static inline VALUE SD_3c2acaffb6e05daf(CTX *c, NODE *n);
static VALUE
SD_229bf139db9c5bab(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_826e66ee2aca971a,
        n->u.node_seq.next,
        SD_3c2acaffb6e05daf
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_set_property (node_ident_global "some") "hello" (node_obj_string "hello"))) (node_seq (node_expr_stmt (node_set_property (node_ident_global "some") "world" (node_obj_string "world"))) (node_seq (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))) (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))))))))))
static inline VALUE SD_110452e0cefe5a57(CTX *c, NODE *n);
static inline VALUE SD_229bf139db9c5bab(CTX *c, NODE *n);
static VALUE
SD_3033e18e751ca025(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_110452e0cefe5a57,
        n->u.node_seq.next,
        SD_229bf139db9c5bab
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_ident_global "some")) (node_seq (node_print (node_set_property (node_ident_global "some") "hello" (node_obj_string "hello"))) (node_seq (node_expr_stmt (node_set_property (node_ident_global "some") "world" (node_obj_string "world"))) (node_seq (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))) (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0)))))))))))
static inline VALUE SD_3b6cb6396651e2e0(CTX *c, NODE *n);
static inline VALUE SD_3033e18e751ca025(CTX *c, NODE *n);
static VALUE
SD_c9630245bd3ca4b3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_3b6cb6396651e2e0,
        n->u.node_seq.next,
        SD_3033e18e751ca025
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "some" (node_call (node_ident_global "Some") 0 (node_nil 0))) (node_seq (node_print (node_ident_global "some")) (node_seq (node_print (node_set_property (node_ident_global "some") "hello" (node_obj_string "hello"))) (node_seq (node_expr_stmt (node_set_property (node_ident_global "some") "world" (node_obj_string "world"))) (node_seq (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))) (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))))))))))))
static inline VALUE SD_73b09ea7d65a4b7f(CTX *c, NODE *n);
static inline VALUE SD_c9630245bd3ca4b3(CTX *c, NODE *n);
static VALUE
SD_5669c6f7ff8eab06(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_73b09ea7d65a4b7f,
        n->u.node_seq.next,
        SD_c9630245bd3ca4b3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_ident_global "Some")) (node_seq (node_var_declaration_global "some" (node_call (node_ident_global "Some") 0 (node_nil 0))) (node_seq (node_print (node_ident_global "some")) (node_seq (node_print (node_set_property (node_ident_global "some") "hello" (node_obj_string "hello"))) (node_seq (node_expr_stmt (node_set_property (node_ident_global "some") "world" (node_obj_string "world"))) (node_seq (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))) (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0)))))))))))))
static inline VALUE SD_1011b6c56420c780(CTX *c, NODE *n);
static inline VALUE SD_5669c6f7ff8eab06(CTX *c, NODE *n);
static VALUE
SD_59255512fff8bdaa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1011b6c56420c780,
        n->u.node_seq.next,
        SD_5669c6f7ff8eab06
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "Some" (node_obj_class "Some")) (node_seq (node_print (node_ident_global "Some")) (node_seq (node_var_declaration_global "some" (node_call (node_ident_global "Some") 0 (node_nil 0))) (node_seq (node_print (node_ident_global "some")) (node_seq (node_print (node_set_property (node_ident_global "some") "hello" (node_obj_string "hello"))) (node_seq (node_expr_stmt (node_set_property (node_ident_global "some") "world" (node_obj_string "world"))) (node_seq (node_print (node_add (node_add (node_get_property (node_ident_global "some") "hello") (node_obj_string " ")) (node_get_property (node_ident_global "some") "world"))) (node_seq (node_var_declaration_global "f" (node_nil 0)) (node_seq (node_for (node_var_declaration_local 0 (node_num 0)) (node_le (node_ident_local 0) (node_num 1)) (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))) (node_scope 1 (node_seq (node_var_declaration_local 1 (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 0 (node_seq (node_expr_stmt (node_assignment_upvalue 0 (node_add (node_ident_upvalue 0) (node_num 1)))) (node_print (node_ident_upvalue 0))) (node_nil 0)) (node_nil 0)) 1) (node_upvalue 0 true))) (node_expr_stmt (node_assignment_global "f" (node_ident_local 1)))) (node_set_capture 0 0)) (node_set_capture 0 1)) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_seq (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "f") 0 (node_nil 0))))))))))))))
static inline VALUE SD_286cf2cd9914658(CTX *c, NODE *n);
static inline VALUE SD_59255512fff8bdaa(CTX *c, NODE *n);
static VALUE
SD_175e4ea6f5a5b7e7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_286cf2cd9914658,
        n->u.node_seq.next,
        SD_59255512fff8bdaa
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0x175e4ea6f5a5b7e7LL,
     .dispatcher_name = "SD_175e4ea6f5a5b7e7",
     .dispatcher      = SD_175e4ea6f5a5b7e7,
    },
    { // inner
     .hash = 0x9f8ac05eaea508ceLL,
     .dispatcher_name = "SD_9f8ac05eaea508ce",
     .dispatcher      = SD_9f8ac05eaea508ce,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
