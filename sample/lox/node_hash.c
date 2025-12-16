// This file is auto-generated from node.def.
// hash functions

static node_hash_t
HASH_node_seq(NODE *n)
{
    node_hash_t h = hash_cstr("node_seq");
    h = hash_merge(h, hash_node(n->u.node_seq.head));
    h = hash_merge(h, hash_node(n->u.node_seq.next));
    return h;
}

static node_hash_t
HASH_node_scope(NODE *n)
{
    node_hash_t h = hash_cstr("node_scope");
    h = hash_merge(h, hash_uint32(n->u.node_scope.env_size));
    h = hash_merge(h, hash_node(n->u.node_scope.body));
    h = hash_merge(h, hash_node(n->u.node_scope.capture));
    return h;
}

static node_hash_t
HASH_node_set_capture(NODE *n)
{
    node_hash_t h = hash_cstr("node_set_capture");
    h = hash_merge(h, hash_uint32(n->u.node_set_capture.index));
    h = hash_merge(h, hash_uint32(n->u.node_set_capture.is_captured));
    return h;
}

static node_hash_t
HASH_node_var_declaration_global(NODE *n)
{
    node_hash_t h = hash_cstr("node_var_declaration_global");
    h = hash_merge(h, hash_cstr(n->u.node_var_declaration_global.ident));
    h = hash_merge(h, hash_node(n->u.node_var_declaration_global.init));
    return h;
}

static node_hash_t
HASH_node_var_declaration_local(NODE *n)
{
    node_hash_t h = hash_cstr("node_var_declaration_local");
    h = hash_merge(h, hash_uint32(n->u.node_var_declaration_local.index));
    h = hash_merge(h, hash_node(n->u.node_var_declaration_local.init));
    return h;
}

static node_hash_t
HASH_node_args(NODE *n)
{
    node_hash_t h = hash_cstr("node_args");
    h = hash_merge(h, hash_uint32(n->u.node_args.index));
    h = hash_merge(h, hash_node(n->u.node_args.val));
    return h;
}

static node_hash_t
HASH_node_if(NODE *n)
{
    node_hash_t h = hash_cstr("node_if");
    h = hash_merge(h, hash_node(n->u.node_if.cond));
    h = hash_merge(h, hash_node(n->u.node_if.then_node));
    h = hash_merge(h, hash_node(n->u.node_if.else_node));
    return h;
}

static node_hash_t
HASH_node_while(NODE *n)
{
    node_hash_t h = hash_cstr("node_while");
    h = hash_merge(h, hash_node(n->u.node_while.cond));
    h = hash_merge(h, hash_node(n->u.node_while.body));
    return h;
}

static node_hash_t
HASH_node_for(NODE *n)
{
    node_hash_t h = hash_cstr("node_for");
    h = hash_merge(h, hash_node(n->u.node_for.init));
    h = hash_merge(h, hash_node(n->u.node_for.cond));
    h = hash_merge(h, hash_node(n->u.node_for.inc));
    h = hash_merge(h, hash_node(n->u.node_for.body));
    h = hash_merge(h, hash_node(n->u.node_for.capture));
    return h;
}

static node_hash_t
HASH_node_clock(NODE *n)
{
    node_hash_t h = hash_cstr("node_clock");
    h = hash_merge(h, hash_uint32(n->u.node_clock._));
    return h;
}

static node_hash_t
HASH_node_print(NODE *n)
{
    node_hash_t h = hash_cstr("node_print");
    h = hash_merge(h, hash_node(n->u.node_print.arg));
    return h;
}

static node_hash_t
HASH_node_return(NODE *n)
{
    node_hash_t h = hash_cstr("node_return");
    h = hash_merge(h, hash_node(n->u.node_return.arg));
    return h;
}

static node_hash_t
HASH_node_break(NODE *n)
{
    node_hash_t h = hash_cstr("node_break");
    h = hash_merge(h, hash_uint32((uint32_t)n->u.node_break._));
    return h;
}

static node_hash_t
HASH_node_expr_stmt(NODE *n)
{
    node_hash_t h = hash_cstr("node_expr_stmt");
    h = hash_merge(h, hash_node(n->u.node_expr_stmt.expr));
    return h;
}

static node_hash_t
HASH_node_get_property(NODE *n)
{
    node_hash_t h = hash_cstr("node_get_property");
    h = hash_merge(h, hash_node(n->u.node_get_property.obj));
    h = hash_merge(h, hash_cstr(n->u.node_get_property.name));
    return h;
}

static node_hash_t
HASH_node_get_super(NODE *n)
{
    node_hash_t h = hash_cstr("node_get_super");
    h = hash_merge(h, hash_node(n->u.node_get_super.obj));
    h = hash_merge(h, hash_cstr(n->u.node_get_super.name));
    return h;
}

static node_hash_t
HASH_node_set_property(NODE *n)
{
    node_hash_t h = hash_cstr("node_set_property");
    h = hash_merge(h, hash_node(n->u.node_set_property.obj));
    h = hash_merge(h, hash_cstr(n->u.node_set_property.name));
    h = hash_merge(h, hash_node(n->u.node_set_property.value));
    return h;
}

static node_hash_t
HASH_node_method_declaration(NODE *n)
{
    node_hash_t h = hash_cstr("node_method_declaration");
    h = hash_merge(h, hash_cstr(n->u.node_method_declaration.name));
    h = hash_merge(h, hash_node(n->u.node_method_declaration.body));
    h = hash_merge(h, hash_node(n->u.node_method_declaration.klass));
    return h;
}

static node_hash_t
HASH_node_ident_global(NODE *n)
{
    node_hash_t h = hash_cstr("node_ident_global");
    h = hash_merge(h, hash_cstr(n->u.node_ident_global.ident));
    return h;
}

static node_hash_t
HASH_node_ident_local(NODE *n)
{
    node_hash_t h = hash_cstr("node_ident_local");
    h = hash_merge(h, hash_uint32(n->u.node_ident_local.index));
    return h;
}

static node_hash_t
HASH_node_ident_upvalue(NODE *n)
{
    node_hash_t h = hash_cstr("node_ident_upvalue");
    h = hash_merge(h, hash_uint32(n->u.node_ident_upvalue.index));
    return h;
}

static node_hash_t
HASH_node_call(NODE *n)
{
    node_hash_t h = hash_cstr("node_call");
    h = hash_merge(h, hash_node(n->u.node_call.callee));
    h = hash_merge(h, hash_uint32(n->u.node_call.arg_count));
    h = hash_merge(h, hash_node(n->u.node_call.args));
    return h;
}

static node_hash_t
HASH_node_invoke(NODE *n)
{
    node_hash_t h = hash_cstr("node_invoke");
    h = hash_merge(h, hash_node(n->u.node_invoke.instance));
    h = hash_merge(h, hash_cstr(n->u.node_invoke.name));
    h = hash_merge(h, hash_uint32(n->u.node_invoke.arg_count));
    h = hash_merge(h, hash_node(n->u.node_invoke.args));
    return h;
}

static node_hash_t
HASH_node_super_invoke(NODE *n)
{
    node_hash_t h = hash_cstr("node_super_invoke");
    h = hash_merge(h, hash_node(n->u.node_super_invoke.instance));
    h = hash_merge(h, hash_cstr(n->u.node_super_invoke.name));
    h = hash_merge(h, hash_uint32(n->u.node_super_invoke.arg_count));
    h = hash_merge(h, hash_node(n->u.node_super_invoke.args));
    return h;
}

static node_hash_t
HASH_node_inherit(NODE *n)
{
    node_hash_t h = hash_cstr("node_inherit");
    h = hash_merge(h, hash_node(n->u.node_inherit.parent));
    h = hash_merge(h, hash_node(n->u.node_inherit.child));
    return h;
}

static node_hash_t
HASH_node_num(NODE *n)
{
    node_hash_t h = hash_cstr("node_num");
    h = hash_merge(h, hash_uint32((uint32_t)n->u.node_num.num));
    return h;
}

static node_hash_t
HASH_node_bool(NODE *n)
{
    node_hash_t h = hash_cstr("node_bool");
    h = hash_merge(h, hash_bool(n->u.node_bool.b));
    return h;
}

static node_hash_t
HASH_node_obj_string(NODE *n)
{
    node_hash_t h = hash_cstr("node_obj_string");
    h = hash_merge(h, hash_cstr(n->u.node_obj_string.str));
    return h;
}

static node_hash_t
HASH_node_obj_class(NODE *n)
{
    node_hash_t h = hash_cstr("node_obj_class");
    h = hash_merge(h, hash_cstr(n->u.node_obj_class.str));
    return h;
}

static node_hash_t
HASH_node_obj_function(NODE *n)
{
    node_hash_t h = hash_cstr("node_obj_function");
    h = hash_merge(h, hash_uint32(n->u.node_obj_function.arity));
    h = hash_merge(h, hash_node(n->u.node_obj_function.body));
    h = hash_merge(h, hash_uint32(n->u.node_obj_function.upvalue_count));
    return h;
}

static node_hash_t
HASH_node_obj_closure(NODE *n)
{
    node_hash_t h = hash_cstr("node_obj_closure");
    h = hash_merge(h, hash_node(n->u.node_obj_closure.function));
    h = hash_merge(h, hash_node(n->u.node_obj_closure.upvalues));
    return h;
}

static node_hash_t
HASH_node_upvalue(NODE *n)
{
    node_hash_t h = hash_cstr("node_upvalue");
    h = hash_merge(h, hash_uint32(n->u.node_upvalue.index));
    h = hash_merge(h, hash_bool(n->u.node_upvalue.is_local));
    return h;
}

static node_hash_t
HASH_node_nil(NODE *n)
{
    node_hash_t h = hash_cstr("node_nil");
    h = hash_merge(h, hash_uint32(n->u.node_nil._));
    return h;
}

static node_hash_t
HASH_node_assignment_global(NODE *n)
{
    node_hash_t h = hash_cstr("node_assignment_global");
    h = hash_merge(h, hash_cstr(n->u.node_assignment_global.ident));
    h = hash_merge(h, hash_node(n->u.node_assignment_global.value));
    return h;
}

static node_hash_t
HASH_node_assignment_local(NODE *n)
{
    node_hash_t h = hash_cstr("node_assignment_local");
    h = hash_merge(h, hash_uint32(n->u.node_assignment_local.index));
    h = hash_merge(h, hash_node(n->u.node_assignment_local.value));
    return h;
}

static node_hash_t
HASH_node_assignment_upvalue(NODE *n)
{
    node_hash_t h = hash_cstr("node_assignment_upvalue");
    h = hash_merge(h, hash_uint32(n->u.node_assignment_upvalue.index));
    h = hash_merge(h, hash_node(n->u.node_assignment_upvalue.value));
    return h;
}

static node_hash_t
HASH_node_add(NODE *n)
{
    node_hash_t h = hash_cstr("node_add");
    h = hash_merge(h, hash_node(n->u.node_add.lhs));
    h = hash_merge(h, hash_node(n->u.node_add.rhs));
    return h;
}

static node_hash_t
HASH_node_sub(NODE *n)
{
    node_hash_t h = hash_cstr("node_sub");
    h = hash_merge(h, hash_node(n->u.node_sub.lhs));
    h = hash_merge(h, hash_node(n->u.node_sub.rhs));
    return h;
}

static node_hash_t
HASH_node_mul(NODE *n)
{
    node_hash_t h = hash_cstr("node_mul");
    h = hash_merge(h, hash_node(n->u.node_mul.lhs));
    h = hash_merge(h, hash_node(n->u.node_mul.rhs));
    return h;
}

static node_hash_t
HASH_node_div(NODE *n)
{
    node_hash_t h = hash_cstr("node_div");
    h = hash_merge(h, hash_node(n->u.node_div.lhs));
    h = hash_merge(h, hash_node(n->u.node_div.rhs));
    return h;
}

static node_hash_t
HASH_node_mod(NODE *n)
{
    node_hash_t h = hash_cstr("node_mod");
    h = hash_merge(h, hash_node(n->u.node_mod.lhs));
    h = hash_merge(h, hash_node(n->u.node_mod.rhs));
    return h;
}

static node_hash_t
HASH_node_unary_add(NODE *n)
{
    node_hash_t h = hash_cstr("node_unary_add");
    h = hash_merge(h, hash_node(n->u.node_unary_add.arg));
    return h;
}

static node_hash_t
HASH_node_unary_sub(NODE *n)
{
    node_hash_t h = hash_cstr("node_unary_sub");
    h = hash_merge(h, hash_node(n->u.node_unary_sub.arg));
    return h;
}

static node_hash_t
HASH_node_lt(NODE *n)
{
    node_hash_t h = hash_cstr("node_lt");
    h = hash_merge(h, hash_node(n->u.node_lt.lhs));
    h = hash_merge(h, hash_node(n->u.node_lt.rhs));
    return h;
}

static node_hash_t
HASH_node_le(NODE *n)
{
    node_hash_t h = hash_cstr("node_le");
    h = hash_merge(h, hash_node(n->u.node_le.lhs));
    h = hash_merge(h, hash_node(n->u.node_le.rhs));
    return h;
}

static node_hash_t
HASH_node_gt(NODE *n)
{
    node_hash_t h = hash_cstr("node_gt");
    h = hash_merge(h, hash_node(n->u.node_gt.lhs));
    h = hash_merge(h, hash_node(n->u.node_gt.rhs));
    return h;
}

static node_hash_t
HASH_node_ge(NODE *n)
{
    node_hash_t h = hash_cstr("node_ge");
    h = hash_merge(h, hash_node(n->u.node_ge.lhs));
    h = hash_merge(h, hash_node(n->u.node_ge.rhs));
    return h;
}

static node_hash_t
HASH_node_eq(NODE *n)
{
    node_hash_t h = hash_cstr("node_eq");
    h = hash_merge(h, hash_node(n->u.node_eq.lhs));
    h = hash_merge(h, hash_node(n->u.node_eq.rhs));
    return h;
}

static node_hash_t
HASH_node_neq(NODE *n)
{
    node_hash_t h = hash_cstr("node_neq");
    h = hash_merge(h, hash_node(n->u.node_neq.lhs));
    h = hash_merge(h, hash_node(n->u.node_neq.rhs));
    return h;
}

static node_hash_t
HASH_node_and(NODE *n)
{
    node_hash_t h = hash_cstr("node_and");
    h = hash_merge(h, hash_node(n->u.node_and.lhs));
    h = hash_merge(h, hash_node(n->u.node_and.rhs));
    return h;
}

static node_hash_t
HASH_node_or(NODE *n)
{
    node_hash_t h = hash_cstr("node_or");
    h = hash_merge(h, hash_node(n->u.node_or.lhs));
    h = hash_merge(h, hash_node(n->u.node_or.rhs));
    return h;
}

static node_hash_t
HASH_node_not(NODE *n)
{
    node_hash_t h = hash_cstr("node_not");
    h = hash_merge(h, hash_node(n->u.node_not.arg));
    return h;
}

