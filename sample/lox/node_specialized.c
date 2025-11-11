// (node_num 100000000.000000)
static VALUE
SD_76f162c0a6828a93(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        100000000.000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_local 0 (node_num 100000000.000000))
static inline VALUE SD_76f162c0a6828a93(CTX *c, NODE *n);
static VALUE
SD_8e85710722008caa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        0,
        n->u.node_var_declaration_local.init,
        SD_76f162c0a6828a93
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

// (node_num 0.000000)
static VALUE
SD_b3867d200d39cfd2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        0.000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ge (node_ident_local 0) (node_num 0.000000))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_2d838b2fd10f7535(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ge(c, n, 
        n->u.node_ge.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_ge.rhs,
        SD_b3867d200d39cfd2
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

// (node_sub (node_ident_local 0) (node_num 1.000000))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_e56f6903ae68b020(CTX *c, NODE *n);
static VALUE
SD_ae9b1f7585a91b40(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_sub.rhs,
        SD_e56f6903ae68b020
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1.000000)))
static inline VALUE SD_ae9b1f7585a91b40(CTX *c, NODE *n);
static VALUE
SD_e26bbf86d3bb7084(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        0,
        n->u.node_assignment_local.value,
        SD_ae9b1f7585a91b40
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1.000000))))
static inline VALUE SD_e26bbf86d3bb7084(CTX *c, NODE *n);
static VALUE
SD_540dbfc0af98c716(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_e26bbf86d3bb7084
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_ge (node_ident_local 0) (node_num 0.000000)) (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1.000000)))))
static inline VALUE SD_2d838b2fd10f7535(CTX *c, NODE *n);
static inline VALUE SD_540dbfc0af98c716(CTX *c, NODE *n);
static VALUE
SD_733b195d676ce7dc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_2d838b2fd10f7535,
        n->u.node_while.body,
        SD_540dbfc0af98c716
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

// (node_seq (node_while (node_ge (node_ident_local 0) (node_num 0.000000)) (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1.000000))))) (node_print (node_ident_local 0)))
static inline VALUE SD_733b195d676ce7dc(CTX *c, NODE *n);
static inline VALUE SD_7e82e8bcc5857bcb(CTX *c, NODE *n);
static VALUE
SD_4a0aceeefe7b1241(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_733b195d676ce7dc,
        n->u.node_seq.next,
        SD_7e82e8bcc5857bcb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 0 (node_num 100000000.000000)) (node_seq (node_while (node_ge (node_ident_local 0) (node_num 0.000000)) (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1.000000))))) (node_print (node_ident_local 0))))
static inline VALUE SD_8e85710722008caa(CTX *c, NODE *n);
static inline VALUE SD_4a0aceeefe7b1241(CTX *c, NODE *n);
static VALUE
SD_f3eab222e3f37d32(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_8e85710722008caa,
        n->u.node_seq.next,
        SD_4a0aceeefe7b1241
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xf3eab222e3f37d32LL,
     .dispatcher_name = "SD_f3eab222e3f37d32",
     .dispatcher      = SD_f3eab222e3f37d32,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
