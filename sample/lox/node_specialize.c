// This file is auto-generated from node.def.
// specializers

static void
SPECIALIZE_node_seq(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_seq.head);
    SPECIALIZE(fp, n->u.node_seq.next);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_seq.head) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_seq.head->head.dispatcher_name); }
    if (n->u.node_seq.next) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_seq.next->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_seq(c, n, \n");
    fprintf(fp, "        n->u.node_seq.head,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_seq.head));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_seq.next,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_seq.next));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_scope(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_scope.body);
    SPECIALIZE(fp, n->u.node_scope.capture);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_scope.body) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_scope.body->head.dispatcher_name); }
    if (n->u.node_scope.capture) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_scope.capture->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_scope(c, n, \n");
    fprintf(fp, "        %u", n->u.node_scope.env_size);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_scope.body,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_scope.body));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_scope.capture,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_scope.capture));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_set_capture(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_set_capture(c, n, \n");
    fprintf(fp, "        %u", n->u.node_set_capture.index);
    fprintf(fp, ",\n");
    fprintf(fp, "        %u", n->u.node_set_capture.is_captured);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_var_declaration_global(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_var_declaration_global.init);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_var_declaration_global.init) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_var_declaration_global.init->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_var_declaration_global(c, n, \n");
    fprintf(fp, "        \"%s\"", n->u.node_var_declaration_global.ident);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_var_declaration_global.init,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_var_declaration_global.init));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_var_declaration_local(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_var_declaration_local.init);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_var_declaration_local.init) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_var_declaration_local.init->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_var_declaration_local(c, n, \n");
    fprintf(fp, "        %u", n->u.node_var_declaration_local.index);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_var_declaration_local.init,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_var_declaration_local.init));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_args(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_args.val);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_args.val) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_args.val->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_args(c, n, \n");
    fprintf(fp, "        %u", n->u.node_args.index);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_args.val,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_args.val));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_if(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_if.cond);
    SPECIALIZE(fp, n->u.node_if.then_node);
    SPECIALIZE(fp, n->u.node_if.else_node);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_if.cond) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_if.cond->head.dispatcher_name); }
    if (n->u.node_if.then_node) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_if.then_node->head.dispatcher_name); }
    if (n->u.node_if.else_node) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_if.else_node->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_if(c, n, \n");
    fprintf(fp, "        n->u.node_if.cond,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_if.cond));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_if.then_node,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_if.then_node));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_if.else_node,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_if.else_node));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_while(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_while.cond);
    SPECIALIZE(fp, n->u.node_while.body);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_while.cond) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_while.cond->head.dispatcher_name); }
    if (n->u.node_while.body) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_while.body->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_while(c, n, \n");
    fprintf(fp, "        n->u.node_while.cond,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_while.cond));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_while.body,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_while.body));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_for(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_for.init);
    SPECIALIZE(fp, n->u.node_for.cond);
    SPECIALIZE(fp, n->u.node_for.inc);
    SPECIALIZE(fp, n->u.node_for.body);
    SPECIALIZE(fp, n->u.node_for.capture);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_for.init) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_for.init->head.dispatcher_name); }
    if (n->u.node_for.cond) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_for.cond->head.dispatcher_name); }
    if (n->u.node_for.inc) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_for.inc->head.dispatcher_name); }
    if (n->u.node_for.body) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_for.body->head.dispatcher_name); }
    if (n->u.node_for.capture) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_for.capture->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_for(c, n, \n");
    fprintf(fp, "        n->u.node_for.init,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_for.init));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_for.cond,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_for.cond));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_for.inc,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_for.inc));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_for.body,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_for.body));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_for.capture,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_for.capture));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_print(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_print.arg);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_print.arg) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_print.arg->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_print(c, n, \n");
    fprintf(fp, "        n->u.node_print.arg,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_print.arg));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_return(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_return.arg);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_return.arg) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_return.arg->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_return(c, n, \n");
    fprintf(fp, "        n->u.node_return.arg,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_return.arg));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_break(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_break(c, n, \n");
    fprintf(fp, "        %d", n->u.node_break._);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_expr_stmt(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_expr_stmt.expr);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_expr_stmt.expr) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_expr_stmt.expr->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_expr_stmt(c, n, \n");
    fprintf(fp, "        n->u.node_expr_stmt.expr,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_expr_stmt.expr));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_get_property(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_get_property.obj);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_get_property.obj) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_get_property.obj->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_get_property(c, n, \n");
    fprintf(fp, "        n->u.node_get_property.obj,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_get_property.obj));
    fprintf(fp, ",\n");
    fprintf(fp, "        \"%s\"", n->u.node_get_property.name);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_get_super(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_get_super.obj);
    SPECIALIZE(fp, n->u.node_get_super.super_class);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_get_super.obj) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_get_super.obj->head.dispatcher_name); }
    if (n->u.node_get_super.super_class) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_get_super.super_class->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_get_super(c, n, \n");
    fprintf(fp, "        n->u.node_get_super.obj,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_get_super.obj));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_get_super.super_class,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_get_super.super_class));
    fprintf(fp, ",\n");
    fprintf(fp, "        \"%s\"", n->u.node_get_super.name);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_set_property(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_set_property.obj);
    SPECIALIZE(fp, n->u.node_set_property.value);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_set_property.obj) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_set_property.obj->head.dispatcher_name); }
    if (n->u.node_set_property.value) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_set_property.value->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_set_property(c, n, \n");
    fprintf(fp, "        n->u.node_set_property.obj,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_set_property.obj));
    fprintf(fp, ",\n");
    fprintf(fp, "        \"%s\"", n->u.node_set_property.name);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_set_property.value,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_set_property.value));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_method_declaration(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_method_declaration.body);
    SPECIALIZE(fp, n->u.node_method_declaration.klass);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_method_declaration.body) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_method_declaration.body->head.dispatcher_name); }
    if (n->u.node_method_declaration.klass) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_method_declaration.klass->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_method_declaration(c, n, \n");
    fprintf(fp, "        \"%s\"", n->u.node_method_declaration.name);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_method_declaration.body,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_method_declaration.body));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_method_declaration.klass,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_method_declaration.klass));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_ident_global(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_ident_global(c, n, \n");
    fprintf(fp, "        \"%s\"", n->u.node_ident_global.ident);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_ident_local(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_ident_local(c, n, \n");
    fprintf(fp, "        %u", n->u.node_ident_local.index);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_ident_upvalue(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_ident_upvalue(c, n, \n");
    fprintf(fp, "        %u", n->u.node_ident_upvalue.index);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_call(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_call.callee);
    SPECIALIZE(fp, n->u.node_call.args);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_call.callee) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_call.callee->head.dispatcher_name); }
    if (n->u.node_call.args) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_call.args->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_call(c, n, \n");
    fprintf(fp, "        n->u.node_call.callee,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_call.callee));
    fprintf(fp, ",\n");
    fprintf(fp, "        %u", n->u.node_call.arg_count);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_call.args,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_call.args));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_invoke(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_invoke.instance);
    SPECIALIZE(fp, n->u.node_invoke.args);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_invoke.instance) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_invoke.instance->head.dispatcher_name); }
    if (n->u.node_invoke.args) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_invoke.args->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_invoke(c, n, \n");
    fprintf(fp, "        n->u.node_invoke.instance,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_invoke.instance));
    fprintf(fp, ",\n");
    fprintf(fp, "        \"%s\"", n->u.node_invoke.name);
    fprintf(fp, ",\n");
    fprintf(fp, "        %u", n->u.node_invoke.arg_count);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_invoke.args,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_invoke.args));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_super_invoke(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_super_invoke.instance);
    SPECIALIZE(fp, n->u.node_super_invoke.super_class);
    SPECIALIZE(fp, n->u.node_super_invoke.args);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_super_invoke.instance) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_super_invoke.instance->head.dispatcher_name); }
    if (n->u.node_super_invoke.super_class) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_super_invoke.super_class->head.dispatcher_name); }
    if (n->u.node_super_invoke.args) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_super_invoke.args->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_super_invoke(c, n, \n");
    fprintf(fp, "        n->u.node_super_invoke.instance,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_super_invoke.instance));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_super_invoke.super_class,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_super_invoke.super_class));
    fprintf(fp, ",\n");
    fprintf(fp, "        \"%s\"", n->u.node_super_invoke.name);
    fprintf(fp, ",\n");
    fprintf(fp, "        %u", n->u.node_super_invoke.arg_count);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_super_invoke.args,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_super_invoke.args));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_inherit(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_inherit.parent);
    SPECIALIZE(fp, n->u.node_inherit.child);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_inherit.parent) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_inherit.parent->head.dispatcher_name); }
    if (n->u.node_inherit.child) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_inherit.child->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_inherit(c, n, \n");
    fprintf(fp, "        n->u.node_inherit.parent,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_inherit.parent));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_inherit.child,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_inherit.child));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_num(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_num(c, n, \n");
    fprintf(fp, "        %d", n->u.node_num.num);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_bool(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_bool(c, n, \n");
    fprintf(fp, "        %s", n->u.node_bool.b ? "true" : "false");
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_obj_string(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_obj_string(c, n, \n");
    fprintf(fp, "        \"%s\"", n->u.node_obj_string.str);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_obj_class(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_obj_class(c, n, \n");
    fprintf(fp, "        \"%s\"", n->u.node_obj_class.str);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_obj_function(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_obj_function.body);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_obj_function.body) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_obj_function.body->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_obj_function(c, n, \n");
    fprintf(fp, "        %u", n->u.node_obj_function.arity);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_obj_function.body,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_obj_function.body));
    fprintf(fp, ",\n");
    fprintf(fp, "        %u", n->u.node_obj_function.upvalue_count);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_obj_closure(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_obj_closure.function);
    SPECIALIZE(fp, n->u.node_obj_closure.upvalues);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_obj_closure.function) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_obj_closure.function->head.dispatcher_name); }
    if (n->u.node_obj_closure.upvalues) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_obj_closure.upvalues->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_obj_closure(c, n, \n");
    fprintf(fp, "        n->u.node_obj_closure.function,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_obj_closure.function));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_obj_closure.upvalues,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_obj_closure.upvalues));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_upvalue(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_upvalue(c, n, \n");
    fprintf(fp, "        %u", n->u.node_upvalue.index);
    fprintf(fp, ",\n");
    fprintf(fp, "        %s", n->u.node_upvalue.is_local ? "true" : "false");
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_nil(FILE *fp, NODE *n)
{

    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");



    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_nil(c, n, \n");
    fprintf(fp, "        %u", n->u.node_nil._);
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_assignment_global(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_assignment_global.value);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_assignment_global.value) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_assignment_global.value->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_assignment_global(c, n, \n");
    fprintf(fp, "        \"%s\"", n->u.node_assignment_global.ident);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_assignment_global.value,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_assignment_global.value));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_assignment_local(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_assignment_local.value);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_assignment_local.value) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_assignment_local.value->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_assignment_local(c, n, \n");
    fprintf(fp, "        %u", n->u.node_assignment_local.index);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_assignment_local.value,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_assignment_local.value));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_assignment_upvalue(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_assignment_upvalue.value);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_assignment_upvalue.value) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_assignment_upvalue.value->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_assignment_upvalue(c, n, \n");
    fprintf(fp, "        %u", n->u.node_assignment_upvalue.index);
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_assignment_upvalue.value,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_assignment_upvalue.value));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_add(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_add.lhs);
    SPECIALIZE(fp, n->u.node_add.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_add.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_add.lhs->head.dispatcher_name); }
    if (n->u.node_add.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_add.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_add(c, n, \n");
    fprintf(fp, "        n->u.node_add.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_add.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_add.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_add.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_sub(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_sub.lhs);
    SPECIALIZE(fp, n->u.node_sub.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_sub.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_sub.lhs->head.dispatcher_name); }
    if (n->u.node_sub.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_sub.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_sub(c, n, \n");
    fprintf(fp, "        n->u.node_sub.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_sub.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_sub.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_sub.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_mul(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_mul.lhs);
    SPECIALIZE(fp, n->u.node_mul.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_mul.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_mul.lhs->head.dispatcher_name); }
    if (n->u.node_mul.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_mul.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_mul(c, n, \n");
    fprintf(fp, "        n->u.node_mul.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_mul.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_mul.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_mul.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_div(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_div.lhs);
    SPECIALIZE(fp, n->u.node_div.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_div.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_div.lhs->head.dispatcher_name); }
    if (n->u.node_div.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_div.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_div(c, n, \n");
    fprintf(fp, "        n->u.node_div.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_div.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_div.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_div.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_mod(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_mod.lhs);
    SPECIALIZE(fp, n->u.node_mod.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_mod.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_mod.lhs->head.dispatcher_name); }
    if (n->u.node_mod.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_mod.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_mod(c, n, \n");
    fprintf(fp, "        n->u.node_mod.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_mod.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_mod.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_mod.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_unary_add(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_unary_add.arg);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_unary_add.arg) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_unary_add.arg->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_unary_add(c, n, \n");
    fprintf(fp, "        n->u.node_unary_add.arg,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_unary_add.arg));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_unary_sub(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_unary_sub.arg);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_unary_sub.arg) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_unary_sub.arg->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_unary_sub(c, n, \n");
    fprintf(fp, "        n->u.node_unary_sub.arg,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_unary_sub.arg));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_lt(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_lt.lhs);
    SPECIALIZE(fp, n->u.node_lt.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_lt.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_lt.lhs->head.dispatcher_name); }
    if (n->u.node_lt.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_lt.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_lt(c, n, \n");
    fprintf(fp, "        n->u.node_lt.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_lt.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_lt.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_lt.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_le(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_le.lhs);
    SPECIALIZE(fp, n->u.node_le.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_le.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_le.lhs->head.dispatcher_name); }
    if (n->u.node_le.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_le.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_le(c, n, \n");
    fprintf(fp, "        n->u.node_le.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_le.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_le.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_le.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_gt(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_gt.lhs);
    SPECIALIZE(fp, n->u.node_gt.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_gt.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_gt.lhs->head.dispatcher_name); }
    if (n->u.node_gt.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_gt.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_gt(c, n, \n");
    fprintf(fp, "        n->u.node_gt.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_gt.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_gt.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_gt.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_ge(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_ge.lhs);
    SPECIALIZE(fp, n->u.node_ge.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_ge.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_ge.lhs->head.dispatcher_name); }
    if (n->u.node_ge.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_ge.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_ge(c, n, \n");
    fprintf(fp, "        n->u.node_ge.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_ge.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_ge.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_ge.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_eq(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_eq.lhs);
    SPECIALIZE(fp, n->u.node_eq.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_eq.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_eq.lhs->head.dispatcher_name); }
    if (n->u.node_eq.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_eq.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_eq(c, n, \n");
    fprintf(fp, "        n->u.node_eq.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_eq.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_eq.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_eq.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_neq(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_neq.lhs);
    SPECIALIZE(fp, n->u.node_neq.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_neq.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_neq.lhs->head.dispatcher_name); }
    if (n->u.node_neq.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_neq.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_neq(c, n, \n");
    fprintf(fp, "        n->u.node_neq.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_neq.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_neq.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_neq.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_and(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_and.lhs);
    SPECIALIZE(fp, n->u.node_and.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_and.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_and.lhs->head.dispatcher_name); }
    if (n->u.node_and.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_and.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_and(c, n, \n");
    fprintf(fp, "        n->u.node_and.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_and.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_and.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_and.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_or(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_or.lhs);
    SPECIALIZE(fp, n->u.node_or.rhs);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_or.lhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_or.lhs->head.dispatcher_name); }
    if (n->u.node_or.rhs) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_or.rhs->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_or(c, n, \n");
    fprintf(fp, "        n->u.node_or.lhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_or.lhs));
    fprintf(fp, ",\n");
    fprintf(fp, "        n->u.node_or.rhs,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_or.rhs));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

static void
SPECIALIZE_node_not(FILE *fp, NODE *n)
{
    SPECIALIZE(fp, n->u.node_not.arg);
    const char *dispatcher_name = alloc_dispatcher_name(n); // SD_%lx % hash_node(n)
    n->head.dispatcher_name = dispatcher_name;

    // comment
    fprintf(fp, "// ");
    DUMP(fp, n, true);
    fprintf(fp, "\n");

    if (n->u.node_not.arg) { fprintf(fp, "static inline VALUE %s(CTX *c, NODE *n);\n", n->u.node_not.arg->head.dispatcher_name); }

    fprintf(fp, "static VALUE\n");
    fprintf(fp, "%s(CTX * restrict c,  NODE * restrict n)\n", dispatcher_name);
    fprintf(fp, "{\n");
    fprintf(fp, "    dispatch_info(c, n, false);\n");
    fprintf(fp, "    VALUE v = EVAL_node_not(c, n, \n");
    fprintf(fp, "        n->u.node_not.arg,\n");
    fprintf(fp, "        %s", DISPATCHER_NAME(n->u.node_not.arg));
    fprintf(fp, "\n    );\n");
    fprintf(fp, "    dispatch_info(c, n, true);\n");
    fprintf(fp, "    return v;\n");
    fprintf(fp, "}\n\n");
}

