// This file is auto-generated from node.def.
// dumpers

static void
DUMP_node_seq(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_seq ");
          DUMP(fp, n->u.node_seq.head, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_seq.next, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_scope(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_scope ");
          fprintf(fp, "%u", n->u.node_scope.env_size);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_scope.body, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_scope.capture, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_set_capture(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_set_capture ");
          fprintf(fp, "%u", n->u.node_set_capture.index);;
        fprintf(fp, " ");
        fprintf(fp, "%u", n->u.node_set_capture.is_captured);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_var_declaration_global(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_var_declaration_global ");
          fprintf(fp, "\"%s\"", n->u.node_var_declaration_global.ident);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_var_declaration_global.init, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_var_declaration_local(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_var_declaration_local ");
          fprintf(fp, "%u", n->u.node_var_declaration_local.index);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_var_declaration_local.init, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_args(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_args ");
          fprintf(fp, "%u", n->u.node_args.index);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_args.val, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_if(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_if ");
          DUMP(fp, n->u.node_if.cond, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_if.then_node, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_if.else_node, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_while(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_while ");
          DUMP(fp, n->u.node_while.cond, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_while.body, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_for(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_for ");
          DUMP(fp, n->u.node_for.init, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_for.cond, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_for.inc, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_for.body, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_for.capture, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_clock(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_clock ");
          fprintf(fp, "%u", n->u.node_clock._);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_print(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_print ");
          DUMP(fp, n->u.node_print.arg, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_return(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_return ");
          DUMP(fp, n->u.node_return.arg, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_break(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_break ");
          fprintf(fp, "%d", n->u.node_break._);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_expr_stmt(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_expr_stmt ");
          DUMP(fp, n->u.node_expr_stmt.expr, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_get_property(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_get_property ");
          DUMP(fp, n->u.node_get_property.obj, oneline);;
        fprintf(fp, " ");
        fprintf(fp, "\"%s\"", n->u.node_get_property.name);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_get_super(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_get_super ");
          DUMP(fp, n->u.node_get_super.obj, oneline);;
        fprintf(fp, " ");
        fprintf(fp, "\"%s\"", n->u.node_get_super.name);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_set_property(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_set_property ");
          DUMP(fp, n->u.node_set_property.obj, oneline);;
        fprintf(fp, " ");
        fprintf(fp, "\"%s\"", n->u.node_set_property.name);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_set_property.value, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_method_declaration(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_method_declaration ");
          fprintf(fp, "\"%s\"", n->u.node_method_declaration.name);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_method_declaration.body, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_method_declaration.klass, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_ident_global(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_ident_global ");
          fprintf(fp, "\"%s\"", n->u.node_ident_global.ident);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_ident_local(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_ident_local ");
          fprintf(fp, "%u", n->u.node_ident_local.index);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_ident_upvalue(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_ident_upvalue ");
          fprintf(fp, "%u", n->u.node_ident_upvalue.index);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_call(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_call ");
          DUMP(fp, n->u.node_call.callee, oneline);;
        fprintf(fp, " ");
        fprintf(fp, "%u", n->u.node_call.arg_count);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_call.args, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_invoke(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_invoke ");
          DUMP(fp, n->u.node_invoke.instance, oneline);;
        fprintf(fp, " ");
        fprintf(fp, "\"%s\"", n->u.node_invoke.name);;
        fprintf(fp, " ");
        fprintf(fp, "%u", n->u.node_invoke.arg_count);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_invoke.args, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_super_invoke(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_super_invoke ");
          DUMP(fp, n->u.node_super_invoke.instance, oneline);;
        fprintf(fp, " ");
        fprintf(fp, "\"%s\"", n->u.node_super_invoke.name);;
        fprintf(fp, " ");
        fprintf(fp, "%u", n->u.node_super_invoke.arg_count);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_super_invoke.args, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_inherit(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_inherit ");
          DUMP(fp, n->u.node_inherit.parent, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_inherit.child, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_num(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_num ");
          fprintf(fp, "%d", n->u.node_num.num);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_bool(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_bool ");
          fprintf(fp, "%s", n->u.node_bool.b ? "true" : "false");
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_obj_string(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_obj_string ");
          fprintf(fp, "\"%s\"", n->u.node_obj_string.str);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_obj_class(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_obj_class ");
          fprintf(fp, "\"%s\"", n->u.node_obj_class.str);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_obj_function(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_obj_function ");
          fprintf(fp, "%u", n->u.node_obj_function.arity);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_obj_function.body, oneline);;
        fprintf(fp, " ");
        fprintf(fp, "%u", n->u.node_obj_function.upvalue_count);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_obj_closure(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_obj_closure ");
          DUMP(fp, n->u.node_obj_closure.function, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_obj_closure.upvalues, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_upvalue(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_upvalue ");
          fprintf(fp, "%u", n->u.node_upvalue.index);;
        fprintf(fp, " ");
        fprintf(fp, "%s", n->u.node_upvalue.is_local ? "true" : "false");
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_nil(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_nil ");
          fprintf(fp, "%u", n->u.node_nil._);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_assignment_global(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_assignment_global ");
          fprintf(fp, "\"%s\"", n->u.node_assignment_global.ident);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_assignment_global.value, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_assignment_local(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_assignment_local ");
          fprintf(fp, "%u", n->u.node_assignment_local.index);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_assignment_local.value, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_assignment_upvalue(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_assignment_upvalue ");
          fprintf(fp, "%u", n->u.node_assignment_upvalue.index);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_assignment_upvalue.value, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_add(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_add ");
          DUMP(fp, n->u.node_add.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_add.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_sub(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_sub ");
          DUMP(fp, n->u.node_sub.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_sub.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_mul(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_mul ");
          DUMP(fp, n->u.node_mul.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_mul.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_div(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_div ");
          DUMP(fp, n->u.node_div.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_div.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_mod(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_mod ");
          DUMP(fp, n->u.node_mod.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_mod.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_unary_add(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_unary_add ");
          DUMP(fp, n->u.node_unary_add.arg, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_unary_sub(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_unary_sub ");
          DUMP(fp, n->u.node_unary_sub.arg, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_lt(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_lt ");
          DUMP(fp, n->u.node_lt.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_lt.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_le(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_le ");
          DUMP(fp, n->u.node_le.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_le.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_gt(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_gt ");
          DUMP(fp, n->u.node_gt.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_gt.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_ge(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_ge ");
          DUMP(fp, n->u.node_ge.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_ge.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_eq(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_eq ");
          DUMP(fp, n->u.node_eq.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_eq.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_neq(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_neq ");
          DUMP(fp, n->u.node_neq.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_neq.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_and(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_and ");
          DUMP(fp, n->u.node_and.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_and.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_or(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_or ");
          DUMP(fp, n->u.node_or.lhs, oneline);;
        fprintf(fp, " ");
        DUMP(fp, n->u.node_or.rhs, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

static void
DUMP_node_not(FILE *fp, NODE *n, bool oneline)
{
    if (oneline) {
        fprintf(fp, "(node_not ");
          DUMP(fp, n->u.node_not.arg, oneline);
        fprintf(fp, ")");
  }
  else {
    // ...
  }
}

