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

// (node_var_declaration_local 0 (node_num 100000000))
static inline VALUE SD_a12c0727bd925311(CTX *c, NODE *n);
static VALUE
SD_6342cd605910c428(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_local(c, n, 
        0,
        n->u.node_var_declaration_local.init,
        SD_a12c0727bd925311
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

// (node_ge (node_ident_local 0) (node_num 0))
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

// (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1)))
static inline VALUE SD_a4d9f19a7d5d72c6(CTX *c, NODE *n);
static VALUE
SD_942c6dabcb47080e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_local(c, n, 
        0,
        n->u.node_assignment_local.value,
        SD_a4d9f19a7d5d72c6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1))))
static inline VALUE SD_942c6dabcb47080e(CTX *c, NODE *n);
static VALUE
SD_e7cd09efa70cb088(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_942c6dabcb47080e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_ge (node_ident_local 0) (node_num 0)) (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1)))))
static inline VALUE SD_2d838b2fd10f7535(CTX *c, NODE *n);
static inline VALUE SD_e7cd09efa70cb088(CTX *c, NODE *n);
static VALUE
SD_cf7bd72e6ee08e2e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_2d838b2fd10f7535,
        n->u.node_while.body,
        SD_e7cd09efa70cb088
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

// (node_seq (node_while (node_ge (node_ident_local 0) (node_num 0)) (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1))))) (node_print (node_ident_local 0)))
static inline VALUE SD_cf7bd72e6ee08e2e(CTX *c, NODE *n);
static inline VALUE SD_7e82e8bcc5857bcb(CTX *c, NODE *n);
static VALUE
SD_321922288f0128(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cf7bd72e6ee08e2e,
        n->u.node_seq.next,
        SD_7e82e8bcc5857bcb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 0 (node_num 100000000)) (node_seq (node_while (node_ge (node_ident_local 0) (node_num 0)) (node_expr_stmt (node_assignment_local 0 (node_sub (node_ident_local 0) (node_num 1))))) (node_print (node_ident_local 0))))
static inline VALUE SD_6342cd605910c428(CTX *c, NODE *n);
static inline VALUE SD_321922288f0128(CTX *c, NODE *n);
static VALUE
SD_54265babd98e6912(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6342cd605910c428,
        n->u.node_seq.next,
        SD_321922288f0128
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0x54265babd98e6912LL,
     .dispatcher_name = "SD_54265babd98e6912",
     .dispatcher      = SD_54265babd98e6912,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
