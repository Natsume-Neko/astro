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

// (node_num 100)
static VALUE
SD_9d45aab4d6e33a70(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        100
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_lt (node_ident_local 0) (node_num 100))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_9d45aab4d6e33a70(CTX *c, NODE *n);
static VALUE
SD_1c7a892b609d7f68(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_lt(c, n, 
        n->u.node_lt.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_lt.rhs,
        SD_9d45aab4d6e33a70
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 1 (node_num 0))
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_de0a6300ee9b66d0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        1,
        n->u.node_var_declaration_local.init,
        SD_b3867d200d39cfd2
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

// (node_var_declaration_local 2 (node_num 2))
static inline VALUE SD_69455740963f43ed(CTX *c, NODE *n);
static VALUE
SD_e24b59d626348e94(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        2,
        n->u.node_var_declaration_local.init,
        SD_69455740963f43ed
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

// (node_num 100000)
static VALUE
SD_9a31afa46b8487ce(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        100000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_le (node_ident_local 2) (node_num 100000))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static inline VALUE SD_9a31afa46b8487ce(CTX *c, NODE *n);
static VALUE
SD_749c8f0225089456(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_le(c, n, 
        n->u.node_le.lhs,
        SD_6ad86f53a2b60719,
        n->u.node_le.rhs,
        SD_9a31afa46b8487ce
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

// (node_var_declaration_local 3 (node_bool true))
static inline VALUE SD_657efb9746c17b44(CTX *c, NODE *n);
static VALUE
SD_dd9c70336e27075e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        3,
        n->u.node_var_declaration_local.init,
        SD_657efb9746c17b44
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 4 (node_num 2))
static inline VALUE SD_69455740963f43ed(CTX *c, NODE *n);
static VALUE
SD_a061d0c04db4935b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        4,
        n->u.node_var_declaration_local.init,
        SD_69455740963f43ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_local 4)
static VALUE
SD_75e9490b6eadf397(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_local(c, n, 
        4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_mul (node_ident_local 4) (node_ident_local 4))
static inline VALUE SD_75e9490b6eadf397(CTX *c, NODE *n);
static inline VALUE SD_75e9490b6eadf397(CTX *c, NODE *n);
static VALUE
SD_81e9b6b602f3a427(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_mul(c, n, 
        n->u.node_mul.lhs,
        SD_75e9490b6eadf397,
        n->u.node_mul.rhs,
        SD_75e9490b6eadf397
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2))
static inline VALUE SD_81e9b6b602f3a427(CTX *c, NODE *n);
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static VALUE
SD_40ca3b717538791f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_le(c, n, 
        n->u.node_le.lhs,
        SD_81e9b6b602f3a427,
        n->u.node_le.rhs,
        SD_6ad86f53a2b60719
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_mod (node_ident_local 2) (node_ident_local 4))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static inline VALUE SD_75e9490b6eadf397(CTX *c, NODE *n);
static VALUE
SD_3bfebf3a71187668(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_mod(c, n, 
        n->u.node_mod.lhs,
        SD_6ad86f53a2b60719,
        n->u.node_mod.rhs,
        SD_75e9490b6eadf397
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0))
static inline VALUE SD_3bfebf3a71187668(CTX *c, NODE *n);
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_9f4d499e3a71a067(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_eq(c, n, 
        n->u.node_eq.lhs,
        SD_3bfebf3a71187668,
        n->u.node_eq.rhs,
        SD_b3867d200d39cfd2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_bool false)
static VALUE
SD_d89436937b0236a8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_bool(c, n, 
        false
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 3 (node_bool false))
static inline VALUE SD_d89436937b0236a8(CTX *c, NODE *n);
static VALUE
SD_2d66c9bff5e6bef7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        3,
        n->u.node_assignment_local.value,
        SD_d89436937b0236a8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 3 (node_bool false)))
static inline VALUE SD_2d66c9bff5e6bef7(CTX *c, NODE *n);
static VALUE
SD_990aa5fa49ac0961(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_2d66c9bff5e6bef7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_break 0)
static VALUE
SD_446b7a361ed9f5b6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_break(c, n, 
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))
static inline VALUE SD_990aa5fa49ac0961(CTX *c, NODE *n);
static inline VALUE SD_446b7a361ed9f5b6(CTX *c, NODE *n);
static VALUE
SD_61d7cfed89ca1cf7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_990aa5fa49ac0961,
        n->u.node_seq.next,
        SD_446b7a361ed9f5b6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0)))
static inline VALUE SD_61d7cfed89ca1cf7(CTX *c, NODE *n);
static VALUE
SD_d04d85657df8b983(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_61d7cfed89ca1cf7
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

// (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0))
static inline VALUE SD_9f4d499e3a71a067(CTX *c, NODE *n);
static inline VALUE SD_d04d85657df8b983(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_df8c210ea24b66c6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_9f4d499e3a71a067,
        n->u.node_if.then_node,
        SD_d04d85657df8b983,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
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

// (node_add (node_ident_local 4) (node_num 1))
static inline VALUE SD_75e9490b6eadf397(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_d7f861189013320a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_75e9490b6eadf397,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1)))
static inline VALUE SD_d7f861189013320a(CTX *c, NODE *n);
static VALUE
SD_849c6bab7625ca57(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        4,
        n->u.node_assignment_local.value,
        SD_d7f861189013320a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))
static inline VALUE SD_849c6bab7625ca57(CTX *c, NODE *n);
static VALUE
SD_f67d0befc8637ec1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_849c6bab7625ca57
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1)))))
static inline VALUE SD_df8c210ea24b66c6(CTX *c, NODE *n);
static inline VALUE SD_f67d0befc8637ec1(CTX *c, NODE *n);
static VALUE
SD_a87fd417cf0b760f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_df8c210ea24b66c6,
        n->u.node_seq.next,
        SD_f67d0befc8637ec1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))
static inline VALUE SD_a87fd417cf0b760f(CTX *c, NODE *n);
static VALUE
SD_2ab589b33839e0eb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_a87fd417cf0b760f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1)))))))
static inline VALUE SD_40ca3b717538791f(CTX *c, NODE *n);
static inline VALUE SD_2ab589b33839e0eb(CTX *c, NODE *n);
static VALUE
SD_408c4df5de977611(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_40ca3b717538791f,
        n->u.node_while.body,
        SD_2ab589b33839e0eb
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

// (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1)))))
static inline VALUE SD_5cc03dfc84c2744c(CTX *c, NODE *n);
static VALUE
SD_d77417567280e128(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_5cc03dfc84c2744c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0))
static inline VALUE SD_ba2bc6b70fa4bc70(CTX *c, NODE *n);
static inline VALUE SD_d77417567280e128(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7d01044bf5d5f994(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_ba2bc6b70fa4bc70,
        n->u.node_if.then_node,
        SD_d77417567280e128,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_add (node_ident_local 2) (node_num 1))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_bed3ebeb4d83f3c0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_6ad86f53a2b60719,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))
static inline VALUE SD_bed3ebeb4d83f3c0(CTX *c, NODE *n);
static VALUE
SD_8da84b8ae40884d4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        2,
        n->u.node_assignment_local.value,
        SD_bed3ebeb4d83f3c0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1))))
static inline VALUE SD_8da84b8ae40884d4(CTX *c, NODE *n);
static VALUE
SD_f9492bccbe4e3346(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_8da84b8ae40884d4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))
static inline VALUE SD_7d01044bf5d5f994(CTX *c, NODE *n);
static inline VALUE SD_f9492bccbe4e3346(CTX *c, NODE *n);
static VALUE
SD_96f72c75ea6c5db3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7d01044bf5d5f994,
        n->u.node_seq.next,
        SD_f9492bccbe4e3346
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1))))))
static inline VALUE SD_408c4df5de977611(CTX *c, NODE *n);
static inline VALUE SD_96f72c75ea6c5db3(CTX *c, NODE *n);
static VALUE
SD_90e799f8f1ec14af(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_408c4df5de977611,
        n->u.node_seq.next,
        SD_96f72c75ea6c5db3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))
static inline VALUE SD_a061d0c04db4935b(CTX *c, NODE *n);
static inline VALUE SD_90e799f8f1ec14af(CTX *c, NODE *n);
static VALUE
SD_2bcdac244f024ca4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a061d0c04db4935b,
        n->u.node_seq.next,
        SD_90e799f8f1ec14af
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1))))))))
static inline VALUE SD_dd9c70336e27075e(CTX *c, NODE *n);
static inline VALUE SD_2bcdac244f024ca4(CTX *c, NODE *n);
static VALUE
SD_55baaaf47bd123e8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_dd9c70336e27075e,
        n->u.node_seq.next,
        SD_2bcdac244f024ca4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))
static inline VALUE SD_55baaaf47bd123e8(CTX *c, NODE *n);
static VALUE
SD_d545613414b17eea(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_55baaaf47bd123e8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1))))))))))
static inline VALUE SD_749c8f0225089456(CTX *c, NODE *n);
static inline VALUE SD_d545613414b17eea(CTX *c, NODE *n);
static VALUE
SD_a5c7b63f25862295(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_749c8f0225089456,
        n->u.node_while.body,
        SD_d545613414b17eea
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_aaebabb890bea7e7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_e130827fd2f24ede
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

// (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))
static inline VALUE SD_a4be0323141d3264(CTX *c, NODE *n);
static VALUE
SD_165363676e7a86f6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_a4be0323141d3264
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1)))))
static inline VALUE SD_aaebabb890bea7e7(CTX *c, NODE *n);
static inline VALUE SD_165363676e7a86f6(CTX *c, NODE *n);
static VALUE
SD_1e1159a3ad825319(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_aaebabb890bea7e7,
        n->u.node_seq.next,
        SD_165363676e7a86f6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))
static inline VALUE SD_a5c7b63f25862295(CTX *c, NODE *n);
static inline VALUE SD_1e1159a3ad825319(CTX *c, NODE *n);
static VALUE
SD_5e063e5b2c554399(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a5c7b63f25862295,
        n->u.node_seq.next,
        SD_1e1159a3ad825319
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1)))))))
static inline VALUE SD_e24b59d626348e94(CTX *c, NODE *n);
static inline VALUE SD_5e063e5b2c554399(CTX *c, NODE *n);
static VALUE
SD_ce9391f0c4a6e85e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e24b59d626348e94,
        n->u.node_seq.next,
        SD_5e063e5b2c554399
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))))
static inline VALUE SD_de0a6300ee9b66d0(CTX *c, NODE *n);
static inline VALUE SD_ce9391f0c4a6e85e(CTX *c, NODE *n);
static VALUE
SD_a90f8b3933af68ab(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_de0a6300ee9b66d0,
        n->u.node_seq.next,
        SD_ce9391f0c4a6e85e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1)))))))))
static inline VALUE SD_a90f8b3933af68ab(CTX *c, NODE *n);
static VALUE
SD_b9e9817fac97b9b7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_a90f8b3933af68ab
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))))))
static inline VALUE SD_1c7a892b609d7f68(CTX *c, NODE *n);
static inline VALUE SD_b9e9817fac97b9b7(CTX *c, NODE *n);
static VALUE
SD_9cb128eaedf9b56b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_1c7a892b609d7f68,
        n->u.node_while.body,
        SD_b9e9817fac97b9b7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 0 (node_num 0)) (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1)))))))))))
static inline VALUE SD_4d185b788949416b(CTX *c, NODE *n);
static inline VALUE SD_9cb128eaedf9b56b(CTX *c, NODE *n);
static VALUE
SD_31d58a78cef8d0fb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_4d185b788949416b,
        n->u.node_seq.next,
        SD_9cb128eaedf9b56b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))))))))
static inline VALUE SD_31d58a78cef8d0fb(CTX *c, NODE *n);
static VALUE
SD_2b1c09fa474ebe1c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_31d58a78cef8d0fb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_scope 1 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1)))))))))))))
static inline VALUE SD_2b1c09fa474ebe1c(CTX *c, NODE *n);
static VALUE
SD_a9084351b07458d8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_2b1c09fa474ebe1c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 0 (node_scope 1 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))))))))) 0)
static inline VALUE SD_a9084351b07458d8(CTX *c, NODE *n);
static VALUE
SD_8a46818588dbdd28(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_a9084351b07458d8,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 1 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))))))))) 0) (node_nil 0))
static inline VALUE SD_8a46818588dbdd28(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_d021e9e296998933(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_8a46818588dbdd28,
        n->u.node_obj_closure.upvalues,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "prime" (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 1 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))))))))) 0) (node_nil 0)))
static inline VALUE SD_d021e9e296998933(CTX *c, NODE *n);
static VALUE
SD_7ed6fab79cde0ce(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "prime",
        n->u.node_var_declaration_global.init,
        SD_d021e9e296998933
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "prime")
static VALUE
SD_a0d775f54dcb4528(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "prime"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "prime") 0 (node_nil 0))
static inline VALUE SD_a0d775f54dcb4528(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_b72f939c0df1cc3b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_a0d775f54dcb4528,
        0,
        n->u.node_call.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_call (node_ident_global "prime") 0 (node_nil 0)))
static inline VALUE SD_b72f939c0df1cc3b(CTX *c, NODE *n);
static VALUE
SD_c1d3de60577cdd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_b72f939c0df1cc3b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "prime" (node_obj_closure (node_obj_function 0 (node_scope 0 (node_scope 1 (node_seq (node_var_declaration_local 0 (node_num 0)) (node_while (node_lt (node_ident_local 0) (node_num 100)) (node_scope 2 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_var_declaration_local 2 (node_num 2)) (node_seq (node_while (node_le (node_ident_local 2) (node_num 100000)) (node_scope 2 (node_seq (node_var_declaration_local 3 (node_bool true)) (node_seq (node_var_declaration_local 4 (node_num 2)) (node_seq (node_while (node_le (node_mul (node_ident_local 4) (node_ident_local 4)) (node_ident_local 2)) (node_scope 0 (node_seq (node_if (node_eq (node_mod (node_ident_local 2) (node_ident_local 4)) (node_num 0)) (node_scope 0 (node_seq (node_expr_stmt (node_assignment_local 3 (node_bool false))) (node_break 0))) (node_nil 0)) (node_expr_stmt (node_assignment_local 4 (node_add (node_ident_local 4) (node_num 1))))))) (node_seq (node_if (node_ident_local 3) (node_scope 0 (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))) (node_nil 0)) (node_expr_stmt (node_assignment_local 2 (node_add (node_ident_local 2) (node_num 1)))))))))) (node_seq (node_print (node_ident_local 1)) (node_expr_stmt (node_assignment_local 0 (node_add (node_ident_local 0) (node_num 1))))))))))))) 0) (node_nil 0))) (node_expr_stmt (node_call (node_ident_global "prime") 0 (node_nil 0))))
static inline VALUE SD_7ed6fab79cde0ce(CTX *c, NODE *n);
static inline VALUE SD_c1d3de60577cdd(CTX *c, NODE *n);
static VALUE
SD_4491f0e562dfa3c8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7ed6fab79cde0ce,
        n->u.node_seq.next,
        SD_c1d3de60577cdd
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0x4491f0e562dfa3c8LL,
     .dispatcher_name = "SD_4491f0e562dfa3c8",
     .dispatcher      = SD_4491f0e562dfa3c8,
    },
    { // prime
     .hash = 0xa9084351b07458d8LL,
     .dispatcher_name = "SD_a9084351b07458d8",
     .dispatcher      = SD_a9084351b07458d8,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
