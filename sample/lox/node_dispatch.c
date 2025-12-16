// This file is auto-generated from node.def.
// dispatchers

static VALUE
DISPATCH_node_seq(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_seq(c, n, n->u.node_seq.head, n->u.node_seq.head->head.dispatcher, n->u.node_seq.next, n->u.node_seq.next->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_scope(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_scope(c, n, n->u.node_scope.env_size, n->u.node_scope.body, n->u.node_scope.body->head.dispatcher, n->u.node_scope.capture, n->u.node_scope.capture->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_set_capture(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_set_capture(c, n, n->u.node_set_capture.index, n->u.node_set_capture.is_captured);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_var_declaration_global(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_var_declaration_global(c, n, n->u.node_var_declaration_global.ident, n->u.node_var_declaration_global.init, n->u.node_var_declaration_global.init->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_var_declaration_local(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_var_declaration_local(c, n, n->u.node_var_declaration_local.index, n->u.node_var_declaration_local.init, n->u.node_var_declaration_local.init->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_args(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_args(c, n, n->u.node_args.index, n->u.node_args.val, n->u.node_args.val->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_if(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_if(c, n, n->u.node_if.cond, n->u.node_if.cond->head.dispatcher, n->u.node_if.then_node, n->u.node_if.then_node->head.dispatcher, n->u.node_if.else_node, n->u.node_if.else_node->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_while(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_while(c, n, n->u.node_while.cond, n->u.node_while.cond->head.dispatcher, n->u.node_while.body, n->u.node_while.body->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_for(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_for(c, n, n->u.node_for.init, n->u.node_for.init->head.dispatcher, n->u.node_for.cond, n->u.node_for.cond->head.dispatcher, n->u.node_for.inc, n->u.node_for.inc->head.dispatcher, n->u.node_for.body, n->u.node_for.body->head.dispatcher, n->u.node_for.capture, n->u.node_for.capture->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_clock(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_clock(c, n, n->u.node_clock._);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_print(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_print(c, n, n->u.node_print.arg, n->u.node_print.arg->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_return(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_return(c, n, n->u.node_return.arg, n->u.node_return.arg->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_break(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_break(c, n, n->u.node_break._);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_expr_stmt(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_expr_stmt(c, n, n->u.node_expr_stmt.expr, n->u.node_expr_stmt.expr->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_get_property(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_get_property(c, n, n->u.node_get_property.obj, n->u.node_get_property.obj->head.dispatcher, n->u.node_get_property.name);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_get_super(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_get_super(c, n, n->u.node_get_super.obj, n->u.node_get_super.obj->head.dispatcher, n->u.node_get_super.name);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_set_property(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_set_property(c, n, n->u.node_set_property.obj, n->u.node_set_property.obj->head.dispatcher, n->u.node_set_property.name, n->u.node_set_property.value, n->u.node_set_property.value->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_method_declaration(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_method_declaration(c, n, n->u.node_method_declaration.name, n->u.node_method_declaration.body, n->u.node_method_declaration.body->head.dispatcher, n->u.node_method_declaration.klass, n->u.node_method_declaration.klass->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_ident_global(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_ident_global(c, n, n->u.node_ident_global.ident);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_ident_local(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_ident_local(c, n, n->u.node_ident_local.index);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_ident_upvalue(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_ident_upvalue(c, n, n->u.node_ident_upvalue.index);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_call(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_call(c, n, n->u.node_call.callee, n->u.node_call.callee->head.dispatcher, n->u.node_call.arg_count, n->u.node_call.args, n->u.node_call.args->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_invoke(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_invoke(c, n, n->u.node_invoke.instance, n->u.node_invoke.instance->head.dispatcher, n->u.node_invoke.name, n->u.node_invoke.arg_count, n->u.node_invoke.args, n->u.node_invoke.args->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_super_invoke(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_super_invoke(c, n, n->u.node_super_invoke.instance, n->u.node_super_invoke.instance->head.dispatcher, n->u.node_super_invoke.name, n->u.node_super_invoke.arg_count, n->u.node_super_invoke.args, n->u.node_super_invoke.args->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_inherit(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_inherit(c, n, n->u.node_inherit.parent, n->u.node_inherit.parent->head.dispatcher, n->u.node_inherit.child, n->u.node_inherit.child->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_num(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_num(c, n, n->u.node_num.num);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_bool(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_bool(c, n, n->u.node_bool.b);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_obj_string(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_obj_string(c, n, n->u.node_obj_string.str);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_obj_class(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_obj_class(c, n, n->u.node_obj_class.str);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_obj_function(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_obj_function(c, n, n->u.node_obj_function.arity, n->u.node_obj_function.body, n->u.node_obj_function.body->head.dispatcher, n->u.node_obj_function.upvalue_count);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_obj_closure(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_obj_closure(c, n, n->u.node_obj_closure.function, n->u.node_obj_closure.function->head.dispatcher, n->u.node_obj_closure.upvalues, n->u.node_obj_closure.upvalues->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_upvalue(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_upvalue(c, n, n->u.node_upvalue.index, n->u.node_upvalue.is_local);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_nil(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_nil(c, n, n->u.node_nil._);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_assignment_global(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_assignment_global(c, n, n->u.node_assignment_global.ident, n->u.node_assignment_global.value, n->u.node_assignment_global.value->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_assignment_local(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_assignment_local(c, n, n->u.node_assignment_local.index, n->u.node_assignment_local.value, n->u.node_assignment_local.value->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_assignment_upvalue(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_assignment_upvalue(c, n, n->u.node_assignment_upvalue.index, n->u.node_assignment_upvalue.value, n->u.node_assignment_upvalue.value->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_add(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_add(c, n, n->u.node_add.lhs, n->u.node_add.lhs->head.dispatcher, n->u.node_add.rhs, n->u.node_add.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_sub(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_sub(c, n, n->u.node_sub.lhs, n->u.node_sub.lhs->head.dispatcher, n->u.node_sub.rhs, n->u.node_sub.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_mul(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_mul(c, n, n->u.node_mul.lhs, n->u.node_mul.lhs->head.dispatcher, n->u.node_mul.rhs, n->u.node_mul.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_div(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_div(c, n, n->u.node_div.lhs, n->u.node_div.lhs->head.dispatcher, n->u.node_div.rhs, n->u.node_div.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_mod(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_mod(c, n, n->u.node_mod.lhs, n->u.node_mod.lhs->head.dispatcher, n->u.node_mod.rhs, n->u.node_mod.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_unary_add(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_unary_add(c, n, n->u.node_unary_add.arg, n->u.node_unary_add.arg->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_unary_sub(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_unary_sub(c, n, n->u.node_unary_sub.arg, n->u.node_unary_sub.arg->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_lt(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_lt(c, n, n->u.node_lt.lhs, n->u.node_lt.lhs->head.dispatcher, n->u.node_lt.rhs, n->u.node_lt.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_le(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_le(c, n, n->u.node_le.lhs, n->u.node_le.lhs->head.dispatcher, n->u.node_le.rhs, n->u.node_le.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_gt(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_gt(c, n, n->u.node_gt.lhs, n->u.node_gt.lhs->head.dispatcher, n->u.node_gt.rhs, n->u.node_gt.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_ge(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_ge(c, n, n->u.node_ge.lhs, n->u.node_ge.lhs->head.dispatcher, n->u.node_ge.rhs, n->u.node_ge.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_eq(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_eq(c, n, n->u.node_eq.lhs, n->u.node_eq.lhs->head.dispatcher, n->u.node_eq.rhs, n->u.node_eq.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_neq(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_neq(c, n, n->u.node_neq.lhs, n->u.node_neq.lhs->head.dispatcher, n->u.node_neq.rhs, n->u.node_neq.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_and(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_and(c, n, n->u.node_and.lhs, n->u.node_and.lhs->head.dispatcher, n->u.node_and.rhs, n->u.node_and.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_or(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_or(c, n, n->u.node_or.lhs, n->u.node_or.lhs->head.dispatcher, n->u.node_or.rhs, n->u.node_or.rhs->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

static VALUE
DISPATCH_node_not(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, 0);
    VALUE v = EVAL_node_not(c, n, n->u.node_not.arg, n->u.node_not.arg->head.dispatcher);
    dispatch_info(c, n, 1);

    return v;
}

