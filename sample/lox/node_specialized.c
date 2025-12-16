// (node_obj_class "Tree")
static VALUE
SD_fd6794bbbbb78cdd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_class(c, n, 
        "Tree"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "Tree" (node_obj_class "Tree"))
static inline VALUE SD_fd6794bbbbb78cdd(CTX *c, NODE *n);
static VALUE
SD_2ab688d267c8bd84(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "Tree",
        n->u.node_var_declaration_global.init,
        SD_fd6794bbbbb78cdd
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

// (node_set_property (node_ident_local 0) "item" (node_ident_local 1))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_a8b9e362c3b1c87b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_ad99457c05bd9b02,
        "item",
        n->u.node_set_property.value,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1)))
static inline VALUE SD_a8b9e362c3b1c87b(CTX *c, NODE *n);
static VALUE
SD_125f83a49f977f1d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_a8b9e362c3b1c87b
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

// (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static VALUE
SD_7277402fc8352cc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_ad99457c05bd9b02,
        "depth",
        n->u.node_set_property.value,
        SD_6ad86f53a2b60719
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2)))
static inline VALUE SD_7277402fc8352cc(CTX *c, NODE *n);
static VALUE
SD_70c9f24756c0e54e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7277402fc8352cc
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

// (node_gt (node_ident_local 2) (node_num 0))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_777b27b1bdf2663e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_gt(c, n, 
        n->u.node_gt.lhs,
        SD_6ad86f53a2b60719,
        n->u.node_gt.rhs,
        SD_b3867d200d39cfd2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_local 1) (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_bb8b1145b353bac1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_e130827fd2f24ede,
        n->u.node_add.rhs,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1)))
static inline VALUE SD_bb8b1145b353bac1(CTX *c, NODE *n);
static VALUE
SD_77885a41fb5ac7d9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        3,
        n->u.node_var_declaration_local.init,
        SD_bb8b1145b353bac1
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

// (node_sub (node_ident_local 2) (node_num 1))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_f20c9454d6571f1a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_6ad86f53a2b60719,
        n->u.node_sub.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))
static inline VALUE SD_f20c9454d6571f1a(CTX *c, NODE *n);
static VALUE
SD_7eefe2306cfc707e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        2,
        n->u.node_assignment_local.value,
        SD_f20c9454d6571f1a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1))))
static inline VALUE SD_7eefe2306cfc707e(CTX *c, NODE *n);
static VALUE
SD_c8819c6ac159c718(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7eefe2306cfc707e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "Tree")
static VALUE
SD_5635ac1c07fdbc75(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "Tree"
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

// (node_sub (node_ident_local 3) (node_num 1))
static inline VALUE SD_ba2bc6b70fa4bc70(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_b5de36afa5085ffd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_ba2bc6b70fa4bc70,
        n->u.node_sub.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_sub (node_ident_local 3) (node_num 1)))
static inline VALUE SD_b5de36afa5085ffd(CTX *c, NODE *n);
static VALUE
SD_12d3d6781a1dc0b0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_b5de36afa5085ffd
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 2 (node_ident_local 2))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static VALUE
SD_52a7ee5d4f1d4d56(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        2,
        n->u.node_args.val,
        SD_6ad86f53a2b60719
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))
static inline VALUE SD_12d3d6781a1dc0b0(CTX *c, NODE *n);
static inline VALUE SD_52a7ee5d4f1d4d56(CTX *c, NODE *n);
static VALUE
SD_7ae5ea17199ab119(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_12d3d6781a1dc0b0,
        n->u.node_seq.next,
        SD_52a7ee5d4f1d4d56
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2))))
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static inline VALUE SD_7ae5ea17199ab119(CTX *c, NODE *n);
static VALUE
SD_9e47f12cef1a7938(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_5635ac1c07fdbc75,
        2,
        n->u.node_call.args,
        SD_7ae5ea17199ab119
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_9e47f12cef1a7938(CTX *c, NODE *n);
static VALUE
SD_554edd5e7b759b94(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_ad99457c05bd9b02,
        "left",
        n->u.node_set_property.value,
        SD_9e47f12cef1a7938
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2))))))
static inline VALUE SD_554edd5e7b759b94(CTX *c, NODE *n);
static VALUE
SD_a1229998d7d32c06(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_554edd5e7b759b94
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_ident_local 3))
static inline VALUE SD_ba2bc6b70fa4bc70(CTX *c, NODE *n);
static VALUE
SD_16a666417179643f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_ba2bc6b70fa4bc70
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2)))
static inline VALUE SD_16a666417179643f(CTX *c, NODE *n);
static inline VALUE SD_52a7ee5d4f1d4d56(CTX *c, NODE *n);
static VALUE
SD_158d18dcd1959757(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_16a666417179643f,
        n->u.node_seq.next,
        SD_52a7ee5d4f1d4d56
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static inline VALUE SD_158d18dcd1959757(CTX *c, NODE *n);
static VALUE
SD_399f206627175366(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_5635ac1c07fdbc75,
        2,
        n->u.node_call.args,
        SD_158d18dcd1959757
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2)))))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_399f206627175366(CTX *c, NODE *n);
static VALUE
SD_e925c860f954da4e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_ad99457c05bd9b02,
        "right",
        n->u.node_set_property.value,
        SD_399f206627175366
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))
static inline VALUE SD_e925c860f954da4e(CTX *c, NODE *n);
static VALUE
SD_52cba6a555326ec8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_e925c860f954da4e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2)))))))
static inline VALUE SD_a1229998d7d32c06(CTX *c, NODE *n);
static inline VALUE SD_52cba6a555326ec8(CTX *c, NODE *n);
static VALUE
SD_f8c7b7ae3a7267aa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a1229998d7d32c06,
        n->u.node_seq.next,
        SD_52cba6a555326ec8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))
static inline VALUE SD_c8819c6ac159c718(CTX *c, NODE *n);
static inline VALUE SD_f8c7b7ae3a7267aa(CTX *c, NODE *n);
static VALUE
SD_e512923089ec70b3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c8819c6ac159c718,
        n->u.node_seq.next,
        SD_f8c7b7ae3a7267aa
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2)))))))))
static inline VALUE SD_77885a41fb5ac7d9(CTX *c, NODE *n);
static inline VALUE SD_e512923089ec70b3(CTX *c, NODE *n);
static VALUE
SD_372c6367efc52b5a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_77885a41fb5ac7d9,
        n->u.node_seq.next,
        SD_e512923089ec70b3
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

// (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0))
static inline VALUE SD_372c6367efc52b5a(CTX *c, NODE *n);
static inline VALUE SD_ef992ee6a9bb06a1(CTX *c, NODE *n);
static VALUE
SD_d82e2f5ad026c33e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_372c6367efc52b5a,
        n->u.node_scope.capture,
        SD_ef992ee6a9bb06a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_property (node_ident_local 0) "left" (node_nil 0))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_383d1a4e6f3af744(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_ad99457c05bd9b02,
        "left",
        n->u.node_set_property.value,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0)))
static inline VALUE SD_383d1a4e6f3af744(CTX *c, NODE *n);
static VALUE
SD_83dc5488c31841d6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_383d1a4e6f3af744
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_set_property (node_ident_local 0) "right" (node_nil 0))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_114fda49dd9e94cc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_set_property(c, n, 
        n->u.node_set_property.obj,
        SD_ad99457c05bd9b02,
        "right",
        n->u.node_set_property.value,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))
static inline VALUE SD_114fda49dd9e94cc(CTX *c, NODE *n);
static VALUE
SD_6521948db1e4234e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_114fda49dd9e94cc
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0))))
static inline VALUE SD_83dc5488c31841d6(CTX *c, NODE *n);
static inline VALUE SD_6521948db1e4234e(CTX *c, NODE *n);
static VALUE
SD_79403ca2f8304241(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_83dc5488c31841d6,
        n->u.node_seq.next,
        SD_6521948db1e4234e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))
static inline VALUE SD_79403ca2f8304241(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_cb8779d37fda8405(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_79403ca2f8304241,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0)))
static inline VALUE SD_777b27b1bdf2663e(CTX *c, NODE *n);
static inline VALUE SD_d82e2f5ad026c33e(CTX *c, NODE *n);
static inline VALUE SD_cb8779d37fda8405(CTX *c, NODE *n);
static VALUE
SD_cdb0b29ba5018f08(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_777b27b1bdf2663e,
        n->u.node_if.then_node,
        SD_d82e2f5ad026c33e,
        n->u.node_if.else_node,
        SD_cb8779d37fda8405
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))
static inline VALUE SD_70c9f24756c0e54e(CTX *c, NODE *n);
static inline VALUE SD_cdb0b29ba5018f08(CTX *c, NODE *n);
static VALUE
SD_3188006b5939c7b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_70c9f24756c0e54e,
        n->u.node_seq.next,
        SD_cdb0b29ba5018f08
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0)))))
static inline VALUE SD_125f83a49f977f1d(CTX *c, NODE *n);
static inline VALUE SD_3188006b5939c7b(CTX *c, NODE *n);
static VALUE
SD_64c78f36552593da(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_125f83a49f977f1d,
        n->u.node_seq.next,
        SD_3188006b5939c7b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0))
static inline VALUE SD_64c78f36552593da(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_246e982e2ed0a8b8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_64c78f36552593da,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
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

// (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0))))
static inline VALUE SD_246e982e2ed0a8b8(CTX *c, NODE *n);
static inline VALUE SD_353b7bbdaaaed64d(CTX *c, NODE *n);
static VALUE
SD_40d0c82d15510c36(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        3,
        n->u.node_scope.body,
        SD_246e982e2ed0a8b8,
        n->u.node_scope.capture,
        SD_353b7bbdaaaed64d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 2 (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) 0)
static inline VALUE SD_40d0c82d15510c36(CTX *c, NODE *n);
static VALUE
SD_1ee838c48d798c37(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        2,
        n->u.node_obj_function.body,
        SD_40d0c82d15510c36,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 2 (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) 0) (node_nil 0))
static inline VALUE SD_1ee838c48d798c37(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_1b69edeb0f03d531(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_1ee838c48d798c37,
        n->u.node_obj_closure.upvalues,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "init" (node_obj_closure (node_obj_function 2 (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) 0) (node_nil 0)) (node_ident_global "Tree"))
static inline VALUE SD_1b69edeb0f03d531(CTX *c, NODE *n);
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static VALUE
SD_839c0e19729d5105(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "init",
        n->u.node_method_declaration.body,
        SD_1b69edeb0f03d531,
        n->u.node_method_declaration.klass,
        SD_5635ac1c07fdbc75
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_get_property (node_ident_local 0) "left")
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static VALUE
SD_793dbbe52b0ea309(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_get_property(c, n, 
        n->u.node_get_property.obj,
        SD_ad99457c05bd9b02,
        "left"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0))
static inline VALUE SD_793dbbe52b0ea309(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_218e4020560555b4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_eq(c, n, 
        n->u.node_eq.lhs,
        SD_793dbbe52b0ea309,
        n->u.node_eq.rhs,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_get_property (node_ident_local 0) "item")
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static VALUE
SD_7dcacbcd1c5c5c9f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_get_property(c, n, 
        n->u.node_get_property.obj,
        SD_ad99457c05bd9b02,
        "item"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_get_property (node_ident_local 0) "item"))
static inline VALUE SD_7dcacbcd1c5c5c9f(CTX *c, NODE *n);
static VALUE
SD_948b6ee0fd246c92(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_7dcacbcd1c5c5c9f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0))
static inline VALUE SD_948b6ee0fd246c92(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_6abafd7a5bc2c1f5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_948b6ee0fd246c92,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0))
static inline VALUE SD_218e4020560555b4(CTX *c, NODE *n);
static inline VALUE SD_6abafd7a5bc2c1f5(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_97fd305412b2482e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_218e4020560555b4,
        n->u.node_if.then_node,
        SD_6abafd7a5bc2c1f5,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))
static inline VALUE SD_793dbbe52b0ea309(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_460e5ee027a8f756(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_793dbbe52b0ea309,
        "check",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0)))
static inline VALUE SD_7dcacbcd1c5c5c9f(CTX *c, NODE *n);
static inline VALUE SD_460e5ee027a8f756(CTX *c, NODE *n);
static VALUE
SD_6d48bc5bc342f3fd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_7dcacbcd1c5c5c9f,
        n->u.node_add.rhs,
        SD_460e5ee027a8f756
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_get_property (node_ident_local 0) "right")
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static VALUE
SD_cb33f2435c1e78bc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_get_property(c, n, 
        n->u.node_get_property.obj,
        SD_ad99457c05bd9b02,
        "right"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))
static inline VALUE SD_cb33f2435c1e78bc(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_3b801d7f8a4226b5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_cb33f2435c1e78bc,
        "check",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0)))
static inline VALUE SD_6d48bc5bc342f3fd(CTX *c, NODE *n);
static inline VALUE SD_3b801d7f8a4226b5(CTX *c, NODE *n);
static VALUE
SD_37403ca0ba67b119(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_6d48bc5bc342f3fd,
        n->u.node_sub.rhs,
        SD_3b801d7f8a4226b5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))
static inline VALUE SD_37403ca0ba67b119(CTX *c, NODE *n);
static VALUE
SD_d31cfd935353300c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_37403ca0ba67b119
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0)))))
static inline VALUE SD_97fd305412b2482e(CTX *c, NODE *n);
static inline VALUE SD_d31cfd935353300c(CTX *c, NODE *n);
static VALUE
SD_c82f7e8d84c597c9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_97fd305412b2482e,
        n->u.node_seq.next,
        SD_d31cfd935353300c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0))
static inline VALUE SD_c82f7e8d84c597c9(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_b3e8b5e78b99cca(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_c82f7e8d84c597c9,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0))
static inline VALUE SD_b3e8b5e78b99cca(CTX *c, NODE *n);
static inline VALUE SD_ef992ee6a9bb06a1(CTX *c, NODE *n);
static VALUE
SD_effd0875a785b2b7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_b3e8b5e78b99cca,
        n->u.node_scope.capture,
        SD_ef992ee6a9bb06a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0)) 0)
static inline VALUE SD_effd0875a785b2b7(CTX *c, NODE *n);
static VALUE
SD_119948506e759e6b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_effd0875a785b2b7,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0))
static inline VALUE SD_119948506e759e6b(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_f4cb135ae377463a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_119948506e759e6b,
        n->u.node_obj_closure.upvalues,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "check" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Tree"))
static inline VALUE SD_f4cb135ae377463a(CTX *c, NODE *n);
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static VALUE
SD_c3486eb6f0d617ed(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "check",
        n->u.node_method_declaration.body,
        SD_f4cb135ae377463a,
        n->u.node_method_declaration.klass,
        SD_5635ac1c07fdbc75
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "init" (node_obj_closure (node_obj_function 2 (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) 0) (node_nil 0)) (node_ident_global "Tree")) (node_method_declaration "check" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Tree")))
static inline VALUE SD_839c0e19729d5105(CTX *c, NODE *n);
static inline VALUE SD_c3486eb6f0d617ed(CTX *c, NODE *n);
static VALUE
SD_976cdb581ddc27fe(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_839c0e19729d5105,
        n->u.node_seq.next,
        SD_c3486eb6f0d617ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_nil 0) (node_seq (node_method_declaration "init" (node_obj_closure (node_obj_function 2 (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) 0) (node_nil 0)) (node_ident_global "Tree")) (node_method_declaration "check" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Tree"))))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_976cdb581ddc27fe(CTX *c, NODE *n);
static VALUE
SD_2358334406301f60(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_41792e3d035d1de8,
        n->u.node_seq.next,
        SD_976cdb581ddc27fe
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "Tree" (node_obj_class "Tree")) (node_seq (node_nil 0) (node_seq (node_method_declaration "init" (node_obj_closure (node_obj_function 2 (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) 0) (node_nil 0)) (node_ident_global "Tree")) (node_method_declaration "check" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Tree")))))
static inline VALUE SD_2ab688d267c8bd84(CTX *c, NODE *n);
static inline VALUE SD_2358334406301f60(CTX *c, NODE *n);
static VALUE
SD_f08b888a2dd972bc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_2ab688d267c8bd84,
        n->u.node_seq.next,
        SD_2358334406301f60
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 4)
static VALUE
SD_7a167298d249d65f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "minDepth" (node_num 4))
static inline VALUE SD_7a167298d249d65f(CTX *c, NODE *n);
static VALUE
SD_2580d471520ada99(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "minDepth",
        n->u.node_var_declaration_global.init,
        SD_7a167298d249d65f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 16)
static VALUE
SD_1238b792f97f468e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        16
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "maxDepth" (node_num 16))
static inline VALUE SD_1238b792f97f468e(CTX *c, NODE *n);
static VALUE
SD_2263b90d1ff97053(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "maxDepth",
        n->u.node_var_declaration_global.init,
        SD_1238b792f97f468e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "maxDepth")
static VALUE
SD_97d0c6a0032150aa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "maxDepth"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_global "maxDepth") (node_num 1))
static inline VALUE SD_97d0c6a0032150aa(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_123f230dcdbfdee6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_97d0c6a0032150aa,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "stretchDepth" (node_add (node_ident_global "maxDepth") (node_num 1)))
static inline VALUE SD_123f230dcdbfdee6(CTX *c, NODE *n);
static VALUE
SD_7b4c43a9a84ba1f6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "stretchDepth",
        n->u.node_var_declaration_global.init,
        SD_123f230dcdbfdee6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_clock 0)
static VALUE
SD_5cbca318c79397ef(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_clock(c, n, 
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "start" (node_clock 0))
static inline VALUE SD_5cbca318c79397ef(CTX *c, NODE *n);
static VALUE
SD_7b4d305f5efd1f2f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "start",
        n->u.node_var_declaration_global.init,
        SD_5cbca318c79397ef
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "stretch tree of depth:")
static VALUE
SD_818f15e9f46554b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "stretch tree of depth:"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "stretch tree of depth:"))
static inline VALUE SD_818f15e9f46554b(CTX *c, NODE *n);
static VALUE
SD_c50314595c0abe72(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_818f15e9f46554b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "stretchDepth")
static VALUE
SD_4f687add29f9e9a7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "stretchDepth"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_global "stretchDepth"))
static inline VALUE SD_4f687add29f9e9a7(CTX *c, NODE *n);
static VALUE
SD_1cd3a3dfe9b90aae(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_4f687add29f9e9a7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "check:")
static VALUE
SD_5157793fb1fc7610(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "check:"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "check:"))
static inline VALUE SD_5157793fb1fc7610(CTX *c, NODE *n);
static VALUE
SD_1ac09c7871c49f39(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_5157793fb1fc7610
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_num 0))
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_1c7b2de872e2709d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_b3867d200d39cfd2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 2 (node_ident_global "stretchDepth"))
static inline VALUE SD_4f687add29f9e9a7(CTX *c, NODE *n);
static VALUE
SD_b617fad4c6596bc0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        2,
        n->u.node_args.val,
        SD_4f687add29f9e9a7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))
static inline VALUE SD_1c7b2de872e2709d(CTX *c, NODE *n);
static inline VALUE SD_b617fad4c6596bc0(CTX *c, NODE *n);
static VALUE
SD_4ff19969698e05b9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1c7b2de872e2709d,
        n->u.node_seq.next,
        SD_b617fad4c6596bc0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth"))))
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static inline VALUE SD_4ff19969698e05b9(CTX *c, NODE *n);
static VALUE
SD_f333a1db5f0ea598(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_5635ac1c07fdbc75,
        2,
        n->u.node_call.args,
        SD_4ff19969698e05b9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))
static inline VALUE SD_f333a1db5f0ea598(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_eb07ffcc301f6b2b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_f333a1db5f0ea598,
        "check",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0)))
static inline VALUE SD_eb07ffcc301f6b2b(CTX *c, NODE *n);
static VALUE
SD_a03026ecefe38812(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_eb07ffcc301f6b2b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 2 (node_ident_global "maxDepth"))
static inline VALUE SD_97d0c6a0032150aa(CTX *c, NODE *n);
static VALUE
SD_7fae06912cb004c5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        2,
        n->u.node_args.val,
        SD_97d0c6a0032150aa
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth")))
static inline VALUE SD_1c7b2de872e2709d(CTX *c, NODE *n);
static inline VALUE SD_7fae06912cb004c5(CTX *c, NODE *n);
static VALUE
SD_185bed2df72762bc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1c7b2de872e2709d,
        n->u.node_seq.next,
        SD_7fae06912cb004c5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static inline VALUE SD_185bed2df72762bc(CTX *c, NODE *n);
static VALUE
SD_3cc9f417c2e5069b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_5635ac1c07fdbc75,
        2,
        n->u.node_call.args,
        SD_185bed2df72762bc
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth")))))
static inline VALUE SD_3cc9f417c2e5069b(CTX *c, NODE *n);
static VALUE
SD_5cb92ddeaf74cd40(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "longLivedTree",
        n->u.node_var_declaration_global.init,
        SD_3cc9f417c2e5069b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "iterations" (node_num 1))
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_d2f12153cea1bebd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "iterations",
        n->u.node_var_declaration_global.init,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "d" (node_num 0))
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_b974d8b623bc9489(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "d",
        n->u.node_var_declaration_global.init,
        SD_b3867d200d39cfd2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "d")
static VALUE
SD_208593cd3348fc77(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "d"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_lt (node_ident_global "d") (node_ident_global "maxDepth"))
static inline VALUE SD_208593cd3348fc77(CTX *c, NODE *n);
static inline VALUE SD_97d0c6a0032150aa(CTX *c, NODE *n);
static VALUE
SD_c9869369d81b7ecc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_lt(c, n, 
        n->u.node_lt.lhs,
        SD_208593cd3348fc77,
        n->u.node_lt.rhs,
        SD_97d0c6a0032150aa
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "iterations")
static VALUE
SD_feaa590567c2729d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "iterations"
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

// (node_mul (node_ident_global "iterations") (node_num 2))
static inline VALUE SD_feaa590567c2729d(CTX *c, NODE *n);
static inline VALUE SD_69455740963f43ed(CTX *c, NODE *n);
static VALUE
SD_f0fbfbea088d1c60(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_mul(c, n, 
        n->u.node_mul.lhs,
        SD_feaa590567c2729d,
        n->u.node_mul.rhs,
        SD_69455740963f43ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))
static inline VALUE SD_f0fbfbea088d1c60(CTX *c, NODE *n);
static VALUE
SD_5d7df0194ca7dc5d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_global(c, n, 
        "iterations",
        n->u.node_assignment_global.value,
        SD_f0fbfbea088d1c60
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2))))
static inline VALUE SD_5d7df0194ca7dc5d(CTX *c, NODE *n);
static VALUE
SD_a9138e5d26ed6cff(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_5d7df0194ca7dc5d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_global "d") (node_num 1))
static inline VALUE SD_208593cd3348fc77(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_4a12c4c5609fcb10(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_208593cd3348fc77,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1)))
static inline VALUE SD_4a12c4c5609fcb10(CTX *c, NODE *n);
static VALUE
SD_39c1831b78f8c934(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_global(c, n, 
        "d",
        n->u.node_assignment_global.value,
        SD_4a12c4c5609fcb10
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))
static inline VALUE SD_39c1831b78f8c934(CTX *c, NODE *n);
static VALUE
SD_8d57e35fd55e7fa6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_39c1831b78f8c934
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1)))))
static inline VALUE SD_a9138e5d26ed6cff(CTX *c, NODE *n);
static inline VALUE SD_8d57e35fd55e7fa6(CTX *c, NODE *n);
static VALUE
SD_3d2b33a59e1badf3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a9138e5d26ed6cff,
        n->u.node_seq.next,
        SD_8d57e35fd55e7fa6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))
static inline VALUE SD_3d2b33a59e1badf3(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_36af7c2182ebb402(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_3d2b33a59e1badf3,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0)))
static inline VALUE SD_c9869369d81b7ecc(CTX *c, NODE *n);
static inline VALUE SD_36af7c2182ebb402(CTX *c, NODE *n);
static VALUE
SD_fa428719a0f55c96(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_c9869369d81b7ecc,
        n->u.node_while.body,
        SD_36af7c2182ebb402
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "minDepth")
static VALUE
SD_d2944840d1e6e898(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "minDepth"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "depth" (node_ident_global "minDepth"))
static inline VALUE SD_d2944840d1e6e898(CTX *c, NODE *n);
static VALUE
SD_9c701cce59e1e646(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "depth",
        n->u.node_var_declaration_global.init,
        SD_d2944840d1e6e898
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "depth")
static VALUE
SD_661083a3b9982ffe(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "depth"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth"))
static inline VALUE SD_661083a3b9982ffe(CTX *c, NODE *n);
static inline VALUE SD_4f687add29f9e9a7(CTX *c, NODE *n);
static VALUE
SD_be8454b6a26be88a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_lt(c, n, 
        n->u.node_lt.lhs,
        SD_661083a3b9982ffe,
        n->u.node_lt.rhs,
        SD_4f687add29f9e9a7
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

// (node_var_declaration_local 1 (node_num 1))
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_1aad2e0ca7d6b1e4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        1,
        n->u.node_var_declaration_local.init,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_le (node_ident_local 1) (node_ident_global "iterations"))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static inline VALUE SD_feaa590567c2729d(CTX *c, NODE *n);
static VALUE
SD_da0862907662fb26(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_le(c, n, 
        n->u.node_le.lhs,
        SD_e130827fd2f24ede,
        n->u.node_le.rhs,
        SD_feaa590567c2729d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_cfa12a08342bf391(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 2 (node_ident_global "depth"))
static inline VALUE SD_661083a3b9982ffe(CTX *c, NODE *n);
static VALUE
SD_a96fc5ad563b2479(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        2,
        n->u.node_args.val,
        SD_661083a3b9982ffe
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))
static inline VALUE SD_cfa12a08342bf391(CTX *c, NODE *n);
static inline VALUE SD_a96fc5ad563b2479(CTX *c, NODE *n);
static VALUE
SD_120f065f86e6060d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cfa12a08342bf391,
        n->u.node_seq.next,
        SD_a96fc5ad563b2479
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth"))))
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static inline VALUE SD_120f065f86e6060d(CTX *c, NODE *n);
static VALUE
SD_351d1ee572a6a22c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_5635ac1c07fdbc75,
        2,
        n->u.node_call.args,
        SD_120f065f86e6060d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))
static inline VALUE SD_351d1ee572a6a22c(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_f326d05212a94bb7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_351d1ee572a6a22c,
        "check",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0)))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_f326d05212a94bb7(CTX *c, NODE *n);
static VALUE
SD_707ded7b967401d1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_add.rhs,
        SD_f326d05212a94bb7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_unary_sub (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_5ef96d4f6fa04bd5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_unary_sub(c, n, 
        n->u.node_unary_sub.arg,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_unary_sub (node_ident_local 1)))
static inline VALUE SD_5ef96d4f6fa04bd5(CTX *c, NODE *n);
static VALUE
SD_49e81dd9d085f498(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_5ef96d4f6fa04bd5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))
static inline VALUE SD_49e81dd9d085f498(CTX *c, NODE *n);
static inline VALUE SD_a96fc5ad563b2479(CTX *c, NODE *n);
static VALUE
SD_274b8b2ee69d89da(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_49e81dd9d085f498,
        n->u.node_seq.next,
        SD_a96fc5ad563b2479
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth"))))
static inline VALUE SD_5635ac1c07fdbc75(CTX *c, NODE *n);
static inline VALUE SD_274b8b2ee69d89da(CTX *c, NODE *n);
static VALUE
SD_2bd99214d21f21f9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_5635ac1c07fdbc75,
        2,
        n->u.node_call.args,
        SD_274b8b2ee69d89da
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))
static inline VALUE SD_2bd99214d21f21f9(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_17147ded702eaced(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_2bd99214d21f21f9,
        "check",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0)))
static inline VALUE SD_707ded7b967401d1(CTX *c, NODE *n);
static inline VALUE SD_17147ded702eaced(CTX *c, NODE *n);
static VALUE
SD_4359496421c7b4ed(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_707ded7b967401d1,
        n->u.node_add.rhs,
        SD_17147ded702eaced
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))
static inline VALUE SD_4359496421c7b4ed(CTX *c, NODE *n);
static VALUE
SD_77adc5f1b7daca77(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        0,
        n->u.node_assignment_local.value,
        SD_4359496421c7b4ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0)))))
static inline VALUE SD_77adc5f1b7daca77(CTX *c, NODE *n);
static VALUE
SD_c343a0358bb87ee1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_77adc5f1b7daca77
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_local 1) (node_num 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_a9f7d92900cc0c99(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_e130827fd2f24ede,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1)))
static inline VALUE SD_a9f7d92900cc0c99(CTX *c, NODE *n);
static VALUE
SD_eb3141baaa84c3ca(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        1,
        n->u.node_assignment_local.value,
        SD_a9f7d92900cc0c99
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))
static inline VALUE SD_eb3141baaa84c3ca(CTX *c, NODE *n);
static VALUE
SD_5cc03dfc84c2744c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_eb3141baaa84c3ca
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1)))))
static inline VALUE SD_c343a0358bb87ee1(CTX *c, NODE *n);
static inline VALUE SD_5cc03dfc84c2744c(CTX *c, NODE *n);
static VALUE
SD_bbb880a6561ffa45(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c343a0358bb87ee1,
        n->u.node_seq.next,
        SD_5cc03dfc84c2744c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))
static inline VALUE SD_bbb880a6561ffa45(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_86379b71674b8881(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_bbb880a6561ffa45,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)))
static inline VALUE SD_da0862907662fb26(CTX *c, NODE *n);
static inline VALUE SD_86379b71674b8881(CTX *c, NODE *n);
static VALUE
SD_602a386fcbccfbb3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_da0862907662fb26,
        n->u.node_while.body,
        SD_86379b71674b8881
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "num trees:")
static VALUE
SD_72806af39ce74b37(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "num trees:"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "num trees:"))
static inline VALUE SD_72806af39ce74b37(CTX *c, NODE *n);
static VALUE
SD_3bbb93c45aaba81e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_72806af39ce74b37
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_mul (node_ident_global "iterations") (node_num 2)))
static inline VALUE SD_f0fbfbea088d1c60(CTX *c, NODE *n);
static VALUE
SD_ba2422d2c755f969(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_f0fbfbea088d1c60
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "depth:")
static VALUE
SD_37b423d23a2f117b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "depth:"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "depth:"))
static inline VALUE SD_37b423d23a2f117b(CTX *c, NODE *n);
static VALUE
SD_f56fcaeaf9f3e242(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_37b423d23a2f117b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_global "depth"))
static inline VALUE SD_661083a3b9982ffe(CTX *c, NODE *n);
static VALUE
SD_270baa947658c4c7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_661083a3b9982ffe
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_local 0))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static VALUE
SD_7e82e8bcc5857bcb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_ad99457c05bd9b02
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_div (node_ident_global "iterations") (node_num 4))
static inline VALUE SD_feaa590567c2729d(CTX *c, NODE *n);
static inline VALUE SD_7a167298d249d65f(CTX *c, NODE *n);
static VALUE
SD_b6b76e533870689c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_div(c, n, 
        n->u.node_div.lhs,
        SD_feaa590567c2729d,
        n->u.node_div.rhs,
        SD_7a167298d249d65f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))
static inline VALUE SD_b6b76e533870689c(CTX *c, NODE *n);
static VALUE
SD_18ba62b69c8a8811(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_global(c, n, 
        "iterations",
        n->u.node_assignment_global.value,
        SD_b6b76e533870689c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4))))
static inline VALUE SD_18ba62b69c8a8811(CTX *c, NODE *n);
static VALUE
SD_625f1cf0f6c8308b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_18ba62b69c8a8811
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_global "depth") (node_num 2))
static inline VALUE SD_661083a3b9982ffe(CTX *c, NODE *n);
static inline VALUE SD_69455740963f43ed(CTX *c, NODE *n);
static VALUE
SD_bf71028baa170ee6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_661083a3b9982ffe,
        n->u.node_add.rhs,
        SD_69455740963f43ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))
static inline VALUE SD_bf71028baa170ee6(CTX *c, NODE *n);
static VALUE
SD_5b9a4a96233336a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_global(c, n, 
        "depth",
        n->u.node_assignment_global.value,
        SD_bf71028baa170ee6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2))))
static inline VALUE SD_5b9a4a96233336a(CTX *c, NODE *n);
static VALUE
SD_715fc2ed3c1085ec(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_5b9a4a96233336a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))
static inline VALUE SD_625f1cf0f6c8308b(CTX *c, NODE *n);
static inline VALUE SD_715fc2ed3c1085ec(CTX *c, NODE *n);
static VALUE
SD_8912eace84568784(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_625f1cf0f6c8308b,
        n->u.node_seq.next,
        SD_715fc2ed3c1085ec
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2))))))
static inline VALUE SD_7e82e8bcc5857bcb(CTX *c, NODE *n);
static inline VALUE SD_8912eace84568784(CTX *c, NODE *n);
static VALUE
SD_5736c1343c2cbd8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7e82e8bcc5857bcb,
        n->u.node_seq.next,
        SD_8912eace84568784
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))
static inline VALUE SD_1ac09c7871c49f39(CTX *c, NODE *n);
static inline VALUE SD_5736c1343c2cbd8(CTX *c, NODE *n);
static VALUE
SD_39276c9842e2f123(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1ac09c7871c49f39,
        n->u.node_seq.next,
        SD_5736c1343c2cbd8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2))))))))
static inline VALUE SD_270baa947658c4c7(CTX *c, NODE *n);
static inline VALUE SD_39276c9842e2f123(CTX *c, NODE *n);
static VALUE
SD_b0a165f2db97e9b2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_270baa947658c4c7,
        n->u.node_seq.next,
        SD_39276c9842e2f123
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))
static inline VALUE SD_f56fcaeaf9f3e242(CTX *c, NODE *n);
static inline VALUE SD_b0a165f2db97e9b2(CTX *c, NODE *n);
static VALUE
SD_f8bf74d11d3c2ddc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f56fcaeaf9f3e242,
        n->u.node_seq.next,
        SD_b0a165f2db97e9b2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2))))))))))
static inline VALUE SD_ba2422d2c755f969(CTX *c, NODE *n);
static inline VALUE SD_f8bf74d11d3c2ddc(CTX *c, NODE *n);
static VALUE
SD_ee310ef56eccbe8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ba2422d2c755f969,
        n->u.node_seq.next,
        SD_f8bf74d11d3c2ddc
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))
static inline VALUE SD_3bbb93c45aaba81e(CTX *c, NODE *n);
static inline VALUE SD_ee310ef56eccbe8(CTX *c, NODE *n);
static VALUE
SD_181fda417fd9e998(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_3bbb93c45aaba81e,
        n->u.node_seq.next,
        SD_ee310ef56eccbe8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2))))))))))))
static inline VALUE SD_602a386fcbccfbb3(CTX *c, NODE *n);
static inline VALUE SD_181fda417fd9e998(CTX *c, NODE *n);
static VALUE
SD_d0dd1e21f1e805c2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_602a386fcbccfbb3,
        n->u.node_seq.next,
        SD_181fda417fd9e998
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))
static inline VALUE SD_1aad2e0ca7d6b1e4(CTX *c, NODE *n);
static inline VALUE SD_d0dd1e21f1e805c2(CTX *c, NODE *n);
static VALUE
SD_479f3297e2aeaee0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1aad2e0ca7d6b1e4,
        n->u.node_seq.next,
        SD_d0dd1e21f1e805c2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2))))))))))))))
static inline VALUE SD_4d185b788949416b(CTX *c, NODE *n);
static inline VALUE SD_479f3297e2aeaee0(CTX *c, NODE *n);
static VALUE
SD_8ca47cafd227ce66(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_4d185b788949416b,
        n->u.node_seq.next,
        SD_479f3297e2aeaee0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))
static inline VALUE SD_8ca47cafd227ce66(CTX *c, NODE *n);
static inline VALUE SD_def2b7baebc07d39(CTX *c, NODE *n);
static VALUE
SD_2c4cc1952f2c89e8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_8ca47cafd227ce66,
        n->u.node_scope.capture,
        SD_def2b7baebc07d39
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0))))
static inline VALUE SD_be8454b6a26be88a(CTX *c, NODE *n);
static inline VALUE SD_2c4cc1952f2c89e8(CTX *c, NODE *n);
static VALUE
SD_1e61e32ecf1ca6aa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_be8454b6a26be88a,
        n->u.node_while.body,
        SD_2c4cc1952f2c89e8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "long lived tree of depth:")
static VALUE
SD_e862247fd5e7f80a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "long lived tree of depth:"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "long lived tree of depth:"))
static inline VALUE SD_e862247fd5e7f80a(CTX *c, NODE *n);
static VALUE
SD_a5ddc9b895ab1d33(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_e862247fd5e7f80a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_global "maxDepth"))
static inline VALUE SD_97d0c6a0032150aa(CTX *c, NODE *n);
static VALUE
SD_554b6f98c0e1a593(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_97d0c6a0032150aa
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "longLivedTree")
static VALUE
SD_fe12ee0cbf6d477(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "longLivedTree"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))
static inline VALUE SD_fe12ee0cbf6d477(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_6a342f381e7f4892(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_fe12ee0cbf6d477,
        "check",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0)))
static inline VALUE SD_6a342f381e7f4892(CTX *c, NODE *n);
static VALUE
SD_23efd600dd43adbb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_6a342f381e7f4892
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "elapsed:")
static VALUE
SD_d83f6d0ee9c31fa4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "elapsed:"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "elapsed:"))
static inline VALUE SD_d83f6d0ee9c31fa4(CTX *c, NODE *n);
static VALUE
SD_95f89029a98ff4ad(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_d83f6d0ee9c31fa4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "start")
static VALUE
SD_ff9b526af2e3be0b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "start"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_sub (node_clock 0) (node_ident_global "start"))
static inline VALUE SD_5cbca318c79397ef(CTX *c, NODE *n);
static inline VALUE SD_ff9b526af2e3be0b(CTX *c, NODE *n);
static VALUE
SD_3e44f041874d062d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_5cbca318c79397ef,
        n->u.node_sub.rhs,
        SD_ff9b526af2e3be0b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_sub (node_clock 0) (node_ident_global "start")))
static inline VALUE SD_3e44f041874d062d(CTX *c, NODE *n);
static VALUE
SD_fff157a4415ef14(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_3e44f041874d062d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))
static inline VALUE SD_95f89029a98ff4ad(CTX *c, NODE *n);
static inline VALUE SD_fff157a4415ef14(CTX *c, NODE *n);
static VALUE
SD_50d09fe53a642c98(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_95f89029a98ff4ad,
        n->u.node_seq.next,
        SD_fff157a4415ef14
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))
static inline VALUE SD_23efd600dd43adbb(CTX *c, NODE *n);
static inline VALUE SD_50d09fe53a642c98(CTX *c, NODE *n);
static VALUE
SD_70d86dce21e413b9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_23efd600dd43adbb,
        n->u.node_seq.next,
        SD_50d09fe53a642c98
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))
static inline VALUE SD_1ac09c7871c49f39(CTX *c, NODE *n);
static inline VALUE SD_70d86dce21e413b9(CTX *c, NODE *n);
static VALUE
SD_acba6edd6085b902(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1ac09c7871c49f39,
        n->u.node_seq.next,
        SD_70d86dce21e413b9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))
static inline VALUE SD_554b6f98c0e1a593(CTX *c, NODE *n);
static inline VALUE SD_acba6edd6085b902(CTX *c, NODE *n);
static VALUE
SD_562118915a3aeb6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_554b6f98c0e1a593,
        n->u.node_seq.next,
        SD_acba6edd6085b902
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))
static inline VALUE SD_a5ddc9b895ab1d33(CTX *c, NODE *n);
static inline VALUE SD_562118915a3aeb6(CTX *c, NODE *n);
static VALUE
SD_c58504fc958ac83c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a5ddc9b895ab1d33,
        n->u.node_seq.next,
        SD_562118915a3aeb6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))
static inline VALUE SD_1e61e32ecf1ca6aa(CTX *c, NODE *n);
static inline VALUE SD_c58504fc958ac83c(CTX *c, NODE *n);
static VALUE
SD_d9995b22e8441c95(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1e61e32ecf1ca6aa,
        n->u.node_seq.next,
        SD_c58504fc958ac83c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))
static inline VALUE SD_9c701cce59e1e646(CTX *c, NODE *n);
static inline VALUE SD_d9995b22e8441c95(CTX *c, NODE *n);
static VALUE
SD_8b363cc28cbc7c7b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_9c701cce59e1e646,
        n->u.node_seq.next,
        SD_d9995b22e8441c95
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))))
static inline VALUE SD_fa428719a0f55c96(CTX *c, NODE *n);
static inline VALUE SD_8b363cc28cbc7c7b(CTX *c, NODE *n);
static VALUE
SD_b60631fdc33b0e5a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_fa428719a0f55c96,
        n->u.node_seq.next,
        SD_8b363cc28cbc7c7b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))))
static inline VALUE SD_b974d8b623bc9489(CTX *c, NODE *n);
static inline VALUE SD_b60631fdc33b0e5a(CTX *c, NODE *n);
static VALUE
SD_242cb71edd8c39f4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_b974d8b623bc9489,
        n->u.node_seq.next,
        SD_b60631fdc33b0e5a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))))))
static inline VALUE SD_d2f12153cea1bebd(CTX *c, NODE *n);
static inline VALUE SD_242cb71edd8c39f4(CTX *c, NODE *n);
static VALUE
SD_9b29f709715014cb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_d2f12153cea1bebd,
        n->u.node_seq.next,
        SD_242cb71edd8c39f4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))))))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_9b29f709715014cb(CTX *c, NODE *n);
static VALUE
SD_3f17170ad54402ad(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_41792e3d035d1de8,
        n->u.node_seq.next,
        SD_9b29f709715014cb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))))))))
static inline VALUE SD_5cb92ddeaf74cd40(CTX *c, NODE *n);
static inline VALUE SD_3f17170ad54402ad(CTX *c, NODE *n);
static VALUE
SD_bc3849658b30af29(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5cb92ddeaf74cd40,
        n->u.node_seq.next,
        SD_3f17170ad54402ad
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))))))))
static inline VALUE SD_a03026ecefe38812(CTX *c, NODE *n);
static inline VALUE SD_bc3849658b30af29(CTX *c, NODE *n);
static VALUE
SD_6acadb6735e7a2c4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a03026ecefe38812,
        n->u.node_seq.next,
        SD_bc3849658b30af29
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))))))))))
static inline VALUE SD_1ac09c7871c49f39(CTX *c, NODE *n);
static inline VALUE SD_6acadb6735e7a2c4(CTX *c, NODE *n);
static VALUE
SD_a2cff3745c89ce37(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1ac09c7871c49f39,
        n->u.node_seq.next,
        SD_6acadb6735e7a2c4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_ident_global "stretchDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))))))))))
static inline VALUE SD_1cd3a3dfe9b90aae(CTX *c, NODE *n);
static inline VALUE SD_a2cff3745c89ce37(CTX *c, NODE *n);
static VALUE
SD_84343afa6d7fc75c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1cd3a3dfe9b90aae,
        n->u.node_seq.next,
        SD_a2cff3745c89ce37
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "stretch tree of depth:")) (node_seq (node_print (node_ident_global "stretchDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))))))))))))
static inline VALUE SD_c50314595c0abe72(CTX *c, NODE *n);
static inline VALUE SD_84343afa6d7fc75c(CTX *c, NODE *n);
static VALUE
SD_5531b5c14978d9f1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c50314595c0abe72,
        n->u.node_seq.next,
        SD_84343afa6d7fc75c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_print (node_obj_string "stretch tree of depth:")) (node_seq (node_print (node_ident_global "stretchDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))))))))))))
static inline VALUE SD_7b4d305f5efd1f2f(CTX *c, NODE *n);
static inline VALUE SD_5531b5c14978d9f1(CTX *c, NODE *n);
static VALUE
SD_68bcd99c1cb4df5d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7b4d305f5efd1f2f,
        n->u.node_seq.next,
        SD_5531b5c14978d9f1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "stretchDepth" (node_add (node_ident_global "maxDepth") (node_num 1))) (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_print (node_obj_string "stretch tree of depth:")) (node_seq (node_print (node_ident_global "stretchDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))))))))))))))
static inline VALUE SD_7b4c43a9a84ba1f6(CTX *c, NODE *n);
static inline VALUE SD_68bcd99c1cb4df5d(CTX *c, NODE *n);
static VALUE
SD_759c8216192f246e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7b4c43a9a84ba1f6,
        n->u.node_seq.next,
        SD_68bcd99c1cb4df5d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "maxDepth" (node_num 16)) (node_seq (node_var_declaration_global "stretchDepth" (node_add (node_ident_global "maxDepth") (node_num 1))) (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_print (node_obj_string "stretch tree of depth:")) (node_seq (node_print (node_ident_global "stretchDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))))))))))))))
static inline VALUE SD_2263b90d1ff97053(CTX *c, NODE *n);
static inline VALUE SD_759c8216192f246e(CTX *c, NODE *n);
static VALUE
SD_5360616af1570dce(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_2263b90d1ff97053,
        n->u.node_seq.next,
        SD_759c8216192f246e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "minDepth" (node_num 4)) (node_seq (node_var_declaration_global "maxDepth" (node_num 16)) (node_seq (node_var_declaration_global "stretchDepth" (node_add (node_ident_global "maxDepth") (node_num 1))) (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_print (node_obj_string "stretch tree of depth:")) (node_seq (node_print (node_ident_global "stretchDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))))))))))))))))
static inline VALUE SD_2580d471520ada99(CTX *c, NODE *n);
static inline VALUE SD_5360616af1570dce(CTX *c, NODE *n);
static VALUE
SD_8339a0f45ef9dad3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_2580d471520ada99,
        n->u.node_seq.next,
        SD_5360616af1570dce
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_seq (node_var_declaration_global "Tree" (node_obj_class "Tree")) (node_seq (node_nil 0) (node_seq (node_method_declaration "init" (node_obj_closure (node_obj_function 2 (node_scope 3 (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "item" (node_ident_local 1))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "depth" (node_ident_local 2))) (node_if (node_gt (node_ident_local 2) (node_num 0)) (node_scope 1 (node_seq (node_var_declaration_local 3 (node_add (node_ident_local 1) (node_ident_local 1))) (node_seq (node_expr_stmt (node_assignment_local 2 (node_sub (node_ident_local 2) (node_num 1)))) (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_sub (node_ident_local 3) (node_num 1))) (node_args 2 (node_ident_local 2)))))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 3)) (node_args 2 (node_ident_local 2))))))))) (node_set_capture 0 0)) (node_scope 0 (node_seq (node_expr_stmt (node_set_property (node_ident_local 0) "left" (node_nil 0))) (node_expr_stmt (node_set_property (node_ident_local 0) "right" (node_nil 0)))) (node_nil 0))))) (node_nil 0)) (node_seq (node_set_capture 2 0) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) 0) (node_nil 0)) (node_ident_global "Tree")) (node_method_declaration "check" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_get_property (node_ident_local 0) "left") (node_nil 0)) (node_scope 0 (node_return (node_get_property (node_ident_local 0) "item")) (node_nil 0)) (node_nil 0)) (node_return (node_sub (node_add (node_get_property (node_ident_local 0) "item") (node_invoke (node_get_property (node_ident_local 0) "left") "check" 0 (node_nil 0))) (node_invoke (node_get_property (node_ident_local 0) "right") "check" 0 (node_nil 0))))) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Tree"))))) (node_seq (node_var_declaration_global "minDepth" (node_num 4)) (node_seq (node_var_declaration_global "maxDepth" (node_num 16)) (node_seq (node_var_declaration_global "stretchDepth" (node_add (node_ident_global "maxDepth") (node_num 1))) (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_print (node_obj_string "stretch tree of depth:")) (node_seq (node_print (node_ident_global "stretchDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "stretchDepth")))) "check" 0 (node_nil 0))) (node_seq (node_var_declaration_global "longLivedTree" (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_num 0)) (node_args 2 (node_ident_global "maxDepth"))))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "iterations" (node_num 1)) (node_seq (node_var_declaration_global "d" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "d") (node_ident_global "maxDepth")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_mul (node_ident_global "iterations") (node_num 2)))) (node_expr_stmt (node_assignment_global "d" (node_add (node_ident_global "d") (node_num 1))))) (node_nil 0))) (node_seq (node_var_declaration_global "depth" (node_ident_global "minDepth")) (node_seq (node_while (node_lt (node_ident_global "depth") (node_ident_global "stretchDepth")) (node_scope 2 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_seq (node_var_declaration_local 1 (node_num 1)) (node_seq (node_while (node_le (node_ident_local 1) (node_ident_global "iterations")) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 0 (node_add (node_add (node_ident_local 0) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_ident_local 1)) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))) (node_invoke (node_call (node_ident_global "Tree") 2 (node_seq (node_args 1 (node_unary_sub (node_ident_local 1))) (node_args 2 (node_ident_global "depth")))) "check" 0 (node_nil 0))))) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))) (node_seq (node_print (node_obj_string "num trees:")) (node_seq (node_print (node_mul (node_ident_global "iterations") (node_num 2))) (node_seq (node_print (node_obj_string "depth:")) (node_seq (node_print (node_ident_global "depth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_ident_local 0)) (node_seq (node_expr_stmt (node_assignment_global "iterations" (node_div (node_ident_global "iterations") (node_num 4)))) (node_expr_stmt (node_assignment_global "depth" (node_add (node_ident_global "depth") (node_num 2)))))))))))))) (node_seq (node_set_capture 1 0) (node_set_capture 0 0)))) (node_seq (node_print (node_obj_string "long lived tree of depth:")) (node_seq (node_print (node_ident_global "maxDepth")) (node_seq (node_print (node_obj_string "check:")) (node_seq (node_print (node_invoke (node_ident_global "longLivedTree") "check" 0 (node_nil 0))) (node_seq (node_print (node_obj_string "elapsed:")) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))))))))))))))))))
static inline VALUE SD_f08b888a2dd972bc(CTX *c, NODE *n);
static inline VALUE SD_8339a0f45ef9dad3(CTX *c, NODE *n);
static VALUE
SD_ffc8c11070e4d56f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f08b888a2dd972bc,
        n->u.node_seq.next,
        SD_8339a0f45ef9dad3
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xffc8c11070e4d56fLL,
     .dispatcher_name = "SD_ffc8c11070e4d56f",
     .dispatcher      = SD_ffc8c11070e4d56f,
    },
    { // Tree.init
     .hash = 0x40d0c82d15510c36LL,
     .dispatcher_name = "SD_40d0c82d15510c36",
     .dispatcher      = SD_40d0c82d15510c36,
    },
    { // Tree.check
     .hash = 0xeffd0875a785b2b7LL,
     .dispatcher_name = "SD_effd0875a785b2b7",
     .dispatcher      = SD_effd0875a785b2b7,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
