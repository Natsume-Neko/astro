// This file is auto-generated from node.def.
// kinds
static const struct NodeKind kind_node_seq = {
    .default_dispatcher_name = "DISPATCH_node_seq",
    .default_dispatcher = DISPATCH_node_seq,
    .hash_func = HASH_node_seq,
    .specializer = SPECIALIZE_node_seq,
    .dumper = DUMP_node_seq,
};

static const struct NodeKind kind_node_scope = {
    .default_dispatcher_name = "DISPATCH_node_scope",
    .default_dispatcher = DISPATCH_node_scope,
    .hash_func = HASH_node_scope,
    .specializer = SPECIALIZE_node_scope,
    .dumper = DUMP_node_scope,
};

static const struct NodeKind kind_node_set_capture = {
    .default_dispatcher_name = "DISPATCH_node_set_capture",
    .default_dispatcher = DISPATCH_node_set_capture,
    .hash_func = HASH_node_set_capture,
    .specializer = SPECIALIZE_node_set_capture,
    .dumper = DUMP_node_set_capture,
};

static const struct NodeKind kind_node_var_declaration_global = {
    .default_dispatcher_name = "DISPATCH_node_var_declaration_global",
    .default_dispatcher = DISPATCH_node_var_declaration_global,
    .hash_func = HASH_node_var_declaration_global,
    .specializer = SPECIALIZE_node_var_declaration_global,
    .dumper = DUMP_node_var_declaration_global,
};

static const struct NodeKind kind_node_var_declaration_local = {
    .default_dispatcher_name = "DISPATCH_node_var_declaration_local",
    .default_dispatcher = DISPATCH_node_var_declaration_local,
    .hash_func = HASH_node_var_declaration_local,
    .specializer = SPECIALIZE_node_var_declaration_local,
    .dumper = DUMP_node_var_declaration_local,
};

static const struct NodeKind kind_node_args = {
    .default_dispatcher_name = "DISPATCH_node_args",
    .default_dispatcher = DISPATCH_node_args,
    .hash_func = HASH_node_args,
    .specializer = SPECIALIZE_node_args,
    .dumper = DUMP_node_args,
};

static const struct NodeKind kind_node_if = {
    .default_dispatcher_name = "DISPATCH_node_if",
    .default_dispatcher = DISPATCH_node_if,
    .hash_func = HASH_node_if,
    .specializer = SPECIALIZE_node_if,
    .dumper = DUMP_node_if,
};

static const struct NodeKind kind_node_while = {
    .default_dispatcher_name = "DISPATCH_node_while",
    .default_dispatcher = DISPATCH_node_while,
    .hash_func = HASH_node_while,
    .specializer = SPECIALIZE_node_while,
    .dumper = DUMP_node_while,
};

static const struct NodeKind kind_node_for = {
    .default_dispatcher_name = "DISPATCH_node_for",
    .default_dispatcher = DISPATCH_node_for,
    .hash_func = HASH_node_for,
    .specializer = SPECIALIZE_node_for,
    .dumper = DUMP_node_for,
};

static const struct NodeKind kind_node_clock = {
    .default_dispatcher_name = "DISPATCH_node_clock",
    .default_dispatcher = DISPATCH_node_clock,
    .hash_func = HASH_node_clock,
    .specializer = SPECIALIZE_node_clock,
    .dumper = DUMP_node_clock,
};

static const struct NodeKind kind_node_print = {
    .default_dispatcher_name = "DISPATCH_node_print",
    .default_dispatcher = DISPATCH_node_print,
    .hash_func = HASH_node_print,
    .specializer = SPECIALIZE_node_print,
    .dumper = DUMP_node_print,
};

static const struct NodeKind kind_node_return = {
    .default_dispatcher_name = "DISPATCH_node_return",
    .default_dispatcher = DISPATCH_node_return,
    .hash_func = HASH_node_return,
    .specializer = SPECIALIZE_node_return,
    .dumper = DUMP_node_return,
};

static const struct NodeKind kind_node_break = {
    .default_dispatcher_name = "DISPATCH_node_break",
    .default_dispatcher = DISPATCH_node_break,
    .hash_func = HASH_node_break,
    .specializer = SPECIALIZE_node_break,
    .dumper = DUMP_node_break,
};

static const struct NodeKind kind_node_expr_stmt = {
    .default_dispatcher_name = "DISPATCH_node_expr_stmt",
    .default_dispatcher = DISPATCH_node_expr_stmt,
    .hash_func = HASH_node_expr_stmt,
    .specializer = SPECIALIZE_node_expr_stmt,
    .dumper = DUMP_node_expr_stmt,
};

static const struct NodeKind kind_node_get_property = {
    .default_dispatcher_name = "DISPATCH_node_get_property",
    .default_dispatcher = DISPATCH_node_get_property,
    .hash_func = HASH_node_get_property,
    .specializer = SPECIALIZE_node_get_property,
    .dumper = DUMP_node_get_property,
};

static const struct NodeKind kind_node_get_super = {
    .default_dispatcher_name = "DISPATCH_node_get_super",
    .default_dispatcher = DISPATCH_node_get_super,
    .hash_func = HASH_node_get_super,
    .specializer = SPECIALIZE_node_get_super,
    .dumper = DUMP_node_get_super,
};

static const struct NodeKind kind_node_set_property = {
    .default_dispatcher_name = "DISPATCH_node_set_property",
    .default_dispatcher = DISPATCH_node_set_property,
    .hash_func = HASH_node_set_property,
    .specializer = SPECIALIZE_node_set_property,
    .dumper = DUMP_node_set_property,
};

static const struct NodeKind kind_node_method_declaration = {
    .default_dispatcher_name = "DISPATCH_node_method_declaration",
    .default_dispatcher = DISPATCH_node_method_declaration,
    .hash_func = HASH_node_method_declaration,
    .specializer = SPECIALIZE_node_method_declaration,
    .dumper = DUMP_node_method_declaration,
};

static const struct NodeKind kind_node_ident_global = {
    .default_dispatcher_name = "DISPATCH_node_ident_global",
    .default_dispatcher = DISPATCH_node_ident_global,
    .hash_func = HASH_node_ident_global,
    .specializer = SPECIALIZE_node_ident_global,
    .dumper = DUMP_node_ident_global,
};

static const struct NodeKind kind_node_ident_local = {
    .default_dispatcher_name = "DISPATCH_node_ident_local",
    .default_dispatcher = DISPATCH_node_ident_local,
    .hash_func = HASH_node_ident_local,
    .specializer = SPECIALIZE_node_ident_local,
    .dumper = DUMP_node_ident_local,
};

static const struct NodeKind kind_node_ident_upvalue = {
    .default_dispatcher_name = "DISPATCH_node_ident_upvalue",
    .default_dispatcher = DISPATCH_node_ident_upvalue,
    .hash_func = HASH_node_ident_upvalue,
    .specializer = SPECIALIZE_node_ident_upvalue,
    .dumper = DUMP_node_ident_upvalue,
};

static const struct NodeKind kind_node_call = {
    .default_dispatcher_name = "DISPATCH_node_call",
    .default_dispatcher = DISPATCH_node_call,
    .hash_func = HASH_node_call,
    .specializer = SPECIALIZE_node_call,
    .dumper = DUMP_node_call,
};

static const struct NodeKind kind_node_invoke = {
    .default_dispatcher_name = "DISPATCH_node_invoke",
    .default_dispatcher = DISPATCH_node_invoke,
    .hash_func = HASH_node_invoke,
    .specializer = SPECIALIZE_node_invoke,
    .dumper = DUMP_node_invoke,
};

static const struct NodeKind kind_node_super_invoke = {
    .default_dispatcher_name = "DISPATCH_node_super_invoke",
    .default_dispatcher = DISPATCH_node_super_invoke,
    .hash_func = HASH_node_super_invoke,
    .specializer = SPECIALIZE_node_super_invoke,
    .dumper = DUMP_node_super_invoke,
};

static const struct NodeKind kind_node_inherit = {
    .default_dispatcher_name = "DISPATCH_node_inherit",
    .default_dispatcher = DISPATCH_node_inherit,
    .hash_func = HASH_node_inherit,
    .specializer = SPECIALIZE_node_inherit,
    .dumper = DUMP_node_inherit,
};

static const struct NodeKind kind_node_num = {
    .default_dispatcher_name = "DISPATCH_node_num",
    .default_dispatcher = DISPATCH_node_num,
    .hash_func = HASH_node_num,
    .specializer = SPECIALIZE_node_num,
    .dumper = DUMP_node_num,
};

static const struct NodeKind kind_node_bool = {
    .default_dispatcher_name = "DISPATCH_node_bool",
    .default_dispatcher = DISPATCH_node_bool,
    .hash_func = HASH_node_bool,
    .specializer = SPECIALIZE_node_bool,
    .dumper = DUMP_node_bool,
};

static const struct NodeKind kind_node_obj_string = {
    .default_dispatcher_name = "DISPATCH_node_obj_string",
    .default_dispatcher = DISPATCH_node_obj_string,
    .hash_func = HASH_node_obj_string,
    .specializer = SPECIALIZE_node_obj_string,
    .dumper = DUMP_node_obj_string,
};

static const struct NodeKind kind_node_obj_class = {
    .default_dispatcher_name = "DISPATCH_node_obj_class",
    .default_dispatcher = DISPATCH_node_obj_class,
    .hash_func = HASH_node_obj_class,
    .specializer = SPECIALIZE_node_obj_class,
    .dumper = DUMP_node_obj_class,
};

static const struct NodeKind kind_node_obj_function = {
    .default_dispatcher_name = "DISPATCH_node_obj_function",
    .default_dispatcher = DISPATCH_node_obj_function,
    .hash_func = HASH_node_obj_function,
    .specializer = SPECIALIZE_node_obj_function,
    .dumper = DUMP_node_obj_function,
};

static const struct NodeKind kind_node_obj_closure = {
    .default_dispatcher_name = "DISPATCH_node_obj_closure",
    .default_dispatcher = DISPATCH_node_obj_closure,
    .hash_func = HASH_node_obj_closure,
    .specializer = SPECIALIZE_node_obj_closure,
    .dumper = DUMP_node_obj_closure,
};

static const struct NodeKind kind_node_upvalue = {
    .default_dispatcher_name = "DISPATCH_node_upvalue",
    .default_dispatcher = DISPATCH_node_upvalue,
    .hash_func = HASH_node_upvalue,
    .specializer = SPECIALIZE_node_upvalue,
    .dumper = DUMP_node_upvalue,
};

static const struct NodeKind kind_node_nil = {
    .default_dispatcher_name = "DISPATCH_node_nil",
    .default_dispatcher = DISPATCH_node_nil,
    .hash_func = HASH_node_nil,
    .specializer = SPECIALIZE_node_nil,
    .dumper = DUMP_node_nil,
};

static const struct NodeKind kind_node_assignment_global = {
    .default_dispatcher_name = "DISPATCH_node_assignment_global",
    .default_dispatcher = DISPATCH_node_assignment_global,
    .hash_func = HASH_node_assignment_global,
    .specializer = SPECIALIZE_node_assignment_global,
    .dumper = DUMP_node_assignment_global,
};

static const struct NodeKind kind_node_assignment_local = {
    .default_dispatcher_name = "DISPATCH_node_assignment_local",
    .default_dispatcher = DISPATCH_node_assignment_local,
    .hash_func = HASH_node_assignment_local,
    .specializer = SPECIALIZE_node_assignment_local,
    .dumper = DUMP_node_assignment_local,
};

static const struct NodeKind kind_node_assignment_upvalue = {
    .default_dispatcher_name = "DISPATCH_node_assignment_upvalue",
    .default_dispatcher = DISPATCH_node_assignment_upvalue,
    .hash_func = HASH_node_assignment_upvalue,
    .specializer = SPECIALIZE_node_assignment_upvalue,
    .dumper = DUMP_node_assignment_upvalue,
};

static const struct NodeKind kind_node_add = {
    .default_dispatcher_name = "DISPATCH_node_add",
    .default_dispatcher = DISPATCH_node_add,
    .hash_func = HASH_node_add,
    .specializer = SPECIALIZE_node_add,
    .dumper = DUMP_node_add,
};

static const struct NodeKind kind_node_sub = {
    .default_dispatcher_name = "DISPATCH_node_sub",
    .default_dispatcher = DISPATCH_node_sub,
    .hash_func = HASH_node_sub,
    .specializer = SPECIALIZE_node_sub,
    .dumper = DUMP_node_sub,
};

static const struct NodeKind kind_node_mul = {
    .default_dispatcher_name = "DISPATCH_node_mul",
    .default_dispatcher = DISPATCH_node_mul,
    .hash_func = HASH_node_mul,
    .specializer = SPECIALIZE_node_mul,
    .dumper = DUMP_node_mul,
};

static const struct NodeKind kind_node_div = {
    .default_dispatcher_name = "DISPATCH_node_div",
    .default_dispatcher = DISPATCH_node_div,
    .hash_func = HASH_node_div,
    .specializer = SPECIALIZE_node_div,
    .dumper = DUMP_node_div,
};

static const struct NodeKind kind_node_mod = {
    .default_dispatcher_name = "DISPATCH_node_mod",
    .default_dispatcher = DISPATCH_node_mod,
    .hash_func = HASH_node_mod,
    .specializer = SPECIALIZE_node_mod,
    .dumper = DUMP_node_mod,
};

static const struct NodeKind kind_node_unary_add = {
    .default_dispatcher_name = "DISPATCH_node_unary_add",
    .default_dispatcher = DISPATCH_node_unary_add,
    .hash_func = HASH_node_unary_add,
    .specializer = SPECIALIZE_node_unary_add,
    .dumper = DUMP_node_unary_add,
};

static const struct NodeKind kind_node_unary_sub = {
    .default_dispatcher_name = "DISPATCH_node_unary_sub",
    .default_dispatcher = DISPATCH_node_unary_sub,
    .hash_func = HASH_node_unary_sub,
    .specializer = SPECIALIZE_node_unary_sub,
    .dumper = DUMP_node_unary_sub,
};

static const struct NodeKind kind_node_lt = {
    .default_dispatcher_name = "DISPATCH_node_lt",
    .default_dispatcher = DISPATCH_node_lt,
    .hash_func = HASH_node_lt,
    .specializer = SPECIALIZE_node_lt,
    .dumper = DUMP_node_lt,
};

static const struct NodeKind kind_node_le = {
    .default_dispatcher_name = "DISPATCH_node_le",
    .default_dispatcher = DISPATCH_node_le,
    .hash_func = HASH_node_le,
    .specializer = SPECIALIZE_node_le,
    .dumper = DUMP_node_le,
};

static const struct NodeKind kind_node_gt = {
    .default_dispatcher_name = "DISPATCH_node_gt",
    .default_dispatcher = DISPATCH_node_gt,
    .hash_func = HASH_node_gt,
    .specializer = SPECIALIZE_node_gt,
    .dumper = DUMP_node_gt,
};

static const struct NodeKind kind_node_ge = {
    .default_dispatcher_name = "DISPATCH_node_ge",
    .default_dispatcher = DISPATCH_node_ge,
    .hash_func = HASH_node_ge,
    .specializer = SPECIALIZE_node_ge,
    .dumper = DUMP_node_ge,
};

static const struct NodeKind kind_node_eq = {
    .default_dispatcher_name = "DISPATCH_node_eq",
    .default_dispatcher = DISPATCH_node_eq,
    .hash_func = HASH_node_eq,
    .specializer = SPECIALIZE_node_eq,
    .dumper = DUMP_node_eq,
};

static const struct NodeKind kind_node_neq = {
    .default_dispatcher_name = "DISPATCH_node_neq",
    .default_dispatcher = DISPATCH_node_neq,
    .hash_func = HASH_node_neq,
    .specializer = SPECIALIZE_node_neq,
    .dumper = DUMP_node_neq,
};

static const struct NodeKind kind_node_and = {
    .default_dispatcher_name = "DISPATCH_node_and",
    .default_dispatcher = DISPATCH_node_and,
    .hash_func = HASH_node_and,
    .specializer = SPECIALIZE_node_and,
    .dumper = DUMP_node_and,
};

static const struct NodeKind kind_node_or = {
    .default_dispatcher_name = "DISPATCH_node_or",
    .default_dispatcher = DISPATCH_node_or,
    .hash_func = HASH_node_or,
    .specializer = SPECIALIZE_node_or,
    .dumper = DUMP_node_or,
};

static const struct NodeKind kind_node_not = {
    .default_dispatcher_name = "DISPATCH_node_not",
    .default_dispatcher = DISPATCH_node_not,
    .hash_func = HASH_node_not,
    .specializer = SPECIALIZE_node_not,
    .dumper = DUMP_node_not,
};


// allocators

NODE *
ALLOC_node_seq(NODE * head, NODE * next) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_seq_struct));
    _n->head.dispatcher = DISPATCH_node_seq;
    _n->head.dispatcher_name = "DISPATCH_node_seq";
    _n->head.kind = &kind_node_seq;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_seq.head = head;
    _n->u.node_seq.next = next;
    if (_n->u.node_seq.head) {_n->u.node_seq.head->head.parent = _n;}
    if (_n->u.node_seq.next) {_n->u.node_seq.next->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_scope(uint32_t env_size, NODE * body, NODE * capture) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_scope_struct));
    _n->head.dispatcher = DISPATCH_node_scope;
    _n->head.dispatcher_name = "DISPATCH_node_scope";
    _n->head.kind = &kind_node_scope;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_scope.env_size = env_size;
    _n->u.node_scope.body = body;
    _n->u.node_scope.capture = capture;

    if (_n->u.node_scope.body) {_n->u.node_scope.body->head.parent = _n;}
    if (_n->u.node_scope.capture) {_n->u.node_scope.capture->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_set_capture(uint32_t index, uint32_t is_captured) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_set_capture_struct));
    _n->head.dispatcher = DISPATCH_node_set_capture;
    _n->head.dispatcher_name = "DISPATCH_node_set_capture";
    _n->head.kind = &kind_node_set_capture;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_set_capture.index = index;
    _n->u.node_set_capture.is_captured = is_captured;


    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_var_declaration_global(char * ident, NODE * init) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_var_declaration_global_struct));
    _n->head.dispatcher = DISPATCH_node_var_declaration_global;
    _n->head.dispatcher_name = "DISPATCH_node_var_declaration_global";
    _n->head.kind = &kind_node_var_declaration_global;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_var_declaration_global.ident = ident;
    _n->u.node_var_declaration_global.init = init;

    if (_n->u.node_var_declaration_global.init) {_n->u.node_var_declaration_global.init->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_var_declaration_local(uint32_t index, NODE * init) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_var_declaration_local_struct));
    _n->head.dispatcher = DISPATCH_node_var_declaration_local;
    _n->head.dispatcher_name = "DISPATCH_node_var_declaration_local";
    _n->head.kind = &kind_node_var_declaration_local;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_var_declaration_local.index = index;
    _n->u.node_var_declaration_local.init = init;

    if (_n->u.node_var_declaration_local.init) {_n->u.node_var_declaration_local.init->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_args(uint32_t index, NODE * val) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_args_struct));
    _n->head.dispatcher = DISPATCH_node_args;
    _n->head.dispatcher_name = "DISPATCH_node_args";
    _n->head.kind = &kind_node_args;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_args.index = index;
    _n->u.node_args.val = val;

    if (_n->u.node_args.val) {_n->u.node_args.val->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_if(NODE * cond, NODE * then_node, NODE * else_node) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_if_struct));
    _n->head.dispatcher = DISPATCH_node_if;
    _n->head.dispatcher_name = "DISPATCH_node_if";
    _n->head.kind = &kind_node_if;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_if.cond = cond;
    _n->u.node_if.then_node = then_node;
    _n->u.node_if.else_node = else_node;
    if (_n->u.node_if.cond) {_n->u.node_if.cond->head.parent = _n;}
    if (_n->u.node_if.then_node) {_n->u.node_if.then_node->head.parent = _n;}
    if (_n->u.node_if.else_node) {_n->u.node_if.else_node->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_while(NODE * cond, NODE * body) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_while_struct));
    _n->head.dispatcher = DISPATCH_node_while;
    _n->head.dispatcher_name = "DISPATCH_node_while";
    _n->head.kind = &kind_node_while;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_while.cond = cond;
    _n->u.node_while.body = body;
    if (_n->u.node_while.cond) {_n->u.node_while.cond->head.parent = _n;}
    if (_n->u.node_while.body) {_n->u.node_while.body->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_for(NODE * init, NODE * cond, NODE * inc, NODE * body, NODE * capture) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_for_struct));
    _n->head.dispatcher = DISPATCH_node_for;
    _n->head.dispatcher_name = "DISPATCH_node_for";
    _n->head.kind = &kind_node_for;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_for.init = init;
    _n->u.node_for.cond = cond;
    _n->u.node_for.inc = inc;
    _n->u.node_for.body = body;
    _n->u.node_for.capture = capture;
    if (_n->u.node_for.init) {_n->u.node_for.init->head.parent = _n;}
    if (_n->u.node_for.cond) {_n->u.node_for.cond->head.parent = _n;}
    if (_n->u.node_for.inc) {_n->u.node_for.inc->head.parent = _n;}
    if (_n->u.node_for.body) {_n->u.node_for.body->head.parent = _n;}
    if (_n->u.node_for.capture) {_n->u.node_for.capture->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_clock(uint32_t _) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_clock_struct));
    _n->head.dispatcher = DISPATCH_node_clock;
    _n->head.dispatcher_name = "DISPATCH_node_clock";
    _n->head.kind = &kind_node_clock;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_clock._ = _;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_print(NODE * arg) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_print_struct));
    _n->head.dispatcher = DISPATCH_node_print;
    _n->head.dispatcher_name = "DISPATCH_node_print";
    _n->head.kind = &kind_node_print;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_print.arg = arg;
    if (_n->u.node_print.arg) {_n->u.node_print.arg->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_return(NODE * arg) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_return_struct));
    _n->head.dispatcher = DISPATCH_node_return;
    _n->head.dispatcher_name = "DISPATCH_node_return";
    _n->head.kind = &kind_node_return;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_return.arg = arg;
    if (_n->u.node_return.arg) {_n->u.node_return.arg->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_break(int32_t _) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_break_struct));
    _n->head.dispatcher = DISPATCH_node_break;
    _n->head.dispatcher_name = "DISPATCH_node_break";
    _n->head.kind = &kind_node_break;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_break._ = _;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_expr_stmt(NODE * expr) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_expr_stmt_struct));
    _n->head.dispatcher = DISPATCH_node_expr_stmt;
    _n->head.dispatcher_name = "DISPATCH_node_expr_stmt";
    _n->head.kind = &kind_node_expr_stmt;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_expr_stmt.expr = expr;
    if (_n->u.node_expr_stmt.expr) {_n->u.node_expr_stmt.expr->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_get_property(NODE * obj, char * name) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_get_property_struct));
    _n->head.dispatcher = DISPATCH_node_get_property;
    _n->head.dispatcher_name = "DISPATCH_node_get_property";
    _n->head.kind = &kind_node_get_property;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_get_property.obj = obj;
    _n->u.node_get_property.name = name;
    if (_n->u.node_get_property.obj) {_n->u.node_get_property.obj->head.parent = _n;}

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_get_super(NODE * obj, char * name) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_get_super_struct));
    _n->head.dispatcher = DISPATCH_node_get_super;
    _n->head.dispatcher_name = "DISPATCH_node_get_super";
    _n->head.kind = &kind_node_get_super;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_get_super.obj = obj;
    _n->u.node_get_super.name = name;
    if (_n->u.node_get_super.obj) {_n->u.node_get_super.obj->head.parent = _n;}

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_set_property(NODE * obj, char * name, NODE * value) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_set_property_struct));
    _n->head.dispatcher = DISPATCH_node_set_property;
    _n->head.dispatcher_name = "DISPATCH_node_set_property";
    _n->head.kind = &kind_node_set_property;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_set_property.obj = obj;
    _n->u.node_set_property.name = name;
    _n->u.node_set_property.value = value;
    if (_n->u.node_set_property.obj) {_n->u.node_set_property.obj->head.parent = _n;}

    if (_n->u.node_set_property.value) {_n->u.node_set_property.value->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_method_declaration(char * name, NODE * body, NODE * klass) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_method_declaration_struct));
    _n->head.dispatcher = DISPATCH_node_method_declaration;
    _n->head.dispatcher_name = "DISPATCH_node_method_declaration";
    _n->head.kind = &kind_node_method_declaration;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_method_declaration.name = name;
    _n->u.node_method_declaration.body = body;
    _n->u.node_method_declaration.klass = klass;

    if (_n->u.node_method_declaration.body) {_n->u.node_method_declaration.body->head.parent = _n;}
    if (_n->u.node_method_declaration.klass) {_n->u.node_method_declaration.klass->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_ident_global(char * ident) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_ident_global_struct));
    _n->head.dispatcher = DISPATCH_node_ident_global;
    _n->head.dispatcher_name = "DISPATCH_node_ident_global";
    _n->head.kind = &kind_node_ident_global;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_ident_global.ident = ident;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_ident_local(uint32_t index) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_ident_local_struct));
    _n->head.dispatcher = DISPATCH_node_ident_local;
    _n->head.dispatcher_name = "DISPATCH_node_ident_local";
    _n->head.kind = &kind_node_ident_local;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_ident_local.index = index;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_ident_upvalue(uint32_t index) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_ident_upvalue_struct));
    _n->head.dispatcher = DISPATCH_node_ident_upvalue;
    _n->head.dispatcher_name = "DISPATCH_node_ident_upvalue";
    _n->head.kind = &kind_node_ident_upvalue;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_ident_upvalue.index = index;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_call(NODE * callee, uint32_t arg_count, NODE * args) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_call_struct));
    _n->head.dispatcher = DISPATCH_node_call;
    _n->head.dispatcher_name = "DISPATCH_node_call";
    _n->head.kind = &kind_node_call;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_call.callee = callee;
    _n->u.node_call.arg_count = arg_count;
    _n->u.node_call.args = args;
    if (_n->u.node_call.callee) {_n->u.node_call.callee->head.parent = _n;}

    if (_n->u.node_call.args) {_n->u.node_call.args->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_invoke(NODE * instance, char * name, uint32_t arg_count, NODE * args) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_invoke_struct));
    _n->head.dispatcher = DISPATCH_node_invoke;
    _n->head.dispatcher_name = "DISPATCH_node_invoke";
    _n->head.kind = &kind_node_invoke;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_invoke.instance = instance;
    _n->u.node_invoke.name = name;
    _n->u.node_invoke.arg_count = arg_count;
    _n->u.node_invoke.args = args;
    if (_n->u.node_invoke.instance) {_n->u.node_invoke.instance->head.parent = _n;}


    if (_n->u.node_invoke.args) {_n->u.node_invoke.args->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_super_invoke(NODE * instance, char * name, uint32_t arg_count, NODE * args) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_super_invoke_struct));
    _n->head.dispatcher = DISPATCH_node_super_invoke;
    _n->head.dispatcher_name = "DISPATCH_node_super_invoke";
    _n->head.kind = &kind_node_super_invoke;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_super_invoke.instance = instance;
    _n->u.node_super_invoke.name = name;
    _n->u.node_super_invoke.arg_count = arg_count;
    _n->u.node_super_invoke.args = args;
    if (_n->u.node_super_invoke.instance) {_n->u.node_super_invoke.instance->head.parent = _n;}


    if (_n->u.node_super_invoke.args) {_n->u.node_super_invoke.args->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_inherit(NODE * parent, NODE * child) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_inherit_struct));
    _n->head.dispatcher = DISPATCH_node_inherit;
    _n->head.dispatcher_name = "DISPATCH_node_inherit";
    _n->head.kind = &kind_node_inherit;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_inherit.parent = parent;
    _n->u.node_inherit.child = child;
    if (_n->u.node_inherit.parent) {_n->u.node_inherit.parent->head.parent = _n;}
    if (_n->u.node_inherit.child) {_n->u.node_inherit.child->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_num(int32_t num) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_num_struct));
    _n->head.dispatcher = DISPATCH_node_num;
    _n->head.dispatcher_name = "DISPATCH_node_num";
    _n->head.kind = &kind_node_num;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_num.num = num;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_bool(bool b) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_bool_struct));
    _n->head.dispatcher = DISPATCH_node_bool;
    _n->head.dispatcher_name = "DISPATCH_node_bool";
    _n->head.kind = &kind_node_bool;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_bool.b = b;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_obj_string(char * str) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_obj_string_struct));
    _n->head.dispatcher = DISPATCH_node_obj_string;
    _n->head.dispatcher_name = "DISPATCH_node_obj_string";
    _n->head.kind = &kind_node_obj_string;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_obj_string.str = str;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_obj_class(char * str) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_obj_class_struct));
    _n->head.dispatcher = DISPATCH_node_obj_class;
    _n->head.dispatcher_name = "DISPATCH_node_obj_class";
    _n->head.kind = &kind_node_obj_class;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_obj_class.str = str;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_obj_function(uint32_t arity, NODE * body, uint32_t upvalue_count) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_obj_function_struct));
    _n->head.dispatcher = DISPATCH_node_obj_function;
    _n->head.dispatcher_name = "DISPATCH_node_obj_function";
    _n->head.kind = &kind_node_obj_function;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_obj_function.arity = arity;
    _n->u.node_obj_function.body = body;
    _n->u.node_obj_function.upvalue_count = upvalue_count;

    if (_n->u.node_obj_function.body) {_n->u.node_obj_function.body->head.parent = _n;}

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_obj_closure(NODE * function, NODE * upvalues) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_obj_closure_struct));
    _n->head.dispatcher = DISPATCH_node_obj_closure;
    _n->head.dispatcher_name = "DISPATCH_node_obj_closure";
    _n->head.kind = &kind_node_obj_closure;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_obj_closure.function = function;
    _n->u.node_obj_closure.upvalues = upvalues;
    if (_n->u.node_obj_closure.function) {_n->u.node_obj_closure.function->head.parent = _n;}
    if (_n->u.node_obj_closure.upvalues) {_n->u.node_obj_closure.upvalues->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_upvalue(uint32_t index, bool is_local) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_upvalue_struct));
    _n->head.dispatcher = DISPATCH_node_upvalue;
    _n->head.dispatcher_name = "DISPATCH_node_upvalue";
    _n->head.kind = &kind_node_upvalue;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_upvalue.index = index;
    _n->u.node_upvalue.is_local = is_local;


    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_nil(uint32_t _) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_nil_struct));
    _n->head.dispatcher = DISPATCH_node_nil;
    _n->head.dispatcher_name = "DISPATCH_node_nil";
    _n->head.kind = &kind_node_nil;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_nil._ = _;

    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_assignment_global(char * ident, NODE * value) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_assignment_global_struct));
    _n->head.dispatcher = DISPATCH_node_assignment_global;
    _n->head.dispatcher_name = "DISPATCH_node_assignment_global";
    _n->head.kind = &kind_node_assignment_global;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_assignment_global.ident = ident;
    _n->u.node_assignment_global.value = value;

    if (_n->u.node_assignment_global.value) {_n->u.node_assignment_global.value->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_assignment_local(uint32_t index, NODE * value) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_assignment_local_struct));
    _n->head.dispatcher = DISPATCH_node_assignment_local;
    _n->head.dispatcher_name = "DISPATCH_node_assignment_local";
    _n->head.kind = &kind_node_assignment_local;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_assignment_local.index = index;
    _n->u.node_assignment_local.value = value;

    if (_n->u.node_assignment_local.value) {_n->u.node_assignment_local.value->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_assignment_upvalue(uint32_t index, NODE * value) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_assignment_upvalue_struct));
    _n->head.dispatcher = DISPATCH_node_assignment_upvalue;
    _n->head.dispatcher_name = "DISPATCH_node_assignment_upvalue";
    _n->head.kind = &kind_node_assignment_upvalue;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_assignment_upvalue.index = index;
    _n->u.node_assignment_upvalue.value = value;

    if (_n->u.node_assignment_upvalue.value) {_n->u.node_assignment_upvalue.value->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_add(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_add_struct));
    _n->head.dispatcher = DISPATCH_node_add;
    _n->head.dispatcher_name = "DISPATCH_node_add";
    _n->head.kind = &kind_node_add;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_add.lhs = lhs;
    _n->u.node_add.rhs = rhs;
    if (_n->u.node_add.lhs) {_n->u.node_add.lhs->head.parent = _n;}
    if (_n->u.node_add.rhs) {_n->u.node_add.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_sub(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_sub_struct));
    _n->head.dispatcher = DISPATCH_node_sub;
    _n->head.dispatcher_name = "DISPATCH_node_sub";
    _n->head.kind = &kind_node_sub;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_sub.lhs = lhs;
    _n->u.node_sub.rhs = rhs;
    if (_n->u.node_sub.lhs) {_n->u.node_sub.lhs->head.parent = _n;}
    if (_n->u.node_sub.rhs) {_n->u.node_sub.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_mul(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_mul_struct));
    _n->head.dispatcher = DISPATCH_node_mul;
    _n->head.dispatcher_name = "DISPATCH_node_mul";
    _n->head.kind = &kind_node_mul;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_mul.lhs = lhs;
    _n->u.node_mul.rhs = rhs;
    if (_n->u.node_mul.lhs) {_n->u.node_mul.lhs->head.parent = _n;}
    if (_n->u.node_mul.rhs) {_n->u.node_mul.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_div(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_div_struct));
    _n->head.dispatcher = DISPATCH_node_div;
    _n->head.dispatcher_name = "DISPATCH_node_div";
    _n->head.kind = &kind_node_div;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_div.lhs = lhs;
    _n->u.node_div.rhs = rhs;
    if (_n->u.node_div.lhs) {_n->u.node_div.lhs->head.parent = _n;}
    if (_n->u.node_div.rhs) {_n->u.node_div.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_mod(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_mod_struct));
    _n->head.dispatcher = DISPATCH_node_mod;
    _n->head.dispatcher_name = "DISPATCH_node_mod";
    _n->head.kind = &kind_node_mod;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_mod.lhs = lhs;
    _n->u.node_mod.rhs = rhs;
    if (_n->u.node_mod.lhs) {_n->u.node_mod.lhs->head.parent = _n;}
    if (_n->u.node_mod.rhs) {_n->u.node_mod.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_unary_add(NODE * arg) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_unary_add_struct));
    _n->head.dispatcher = DISPATCH_node_unary_add;
    _n->head.dispatcher_name = "DISPATCH_node_unary_add";
    _n->head.kind = &kind_node_unary_add;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_unary_add.arg = arg;
    if (_n->u.node_unary_add.arg) {_n->u.node_unary_add.arg->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_unary_sub(NODE * arg) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_unary_sub_struct));
    _n->head.dispatcher = DISPATCH_node_unary_sub;
    _n->head.dispatcher_name = "DISPATCH_node_unary_sub";
    _n->head.kind = &kind_node_unary_sub;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_unary_sub.arg = arg;
    if (_n->u.node_unary_sub.arg) {_n->u.node_unary_sub.arg->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_lt(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_lt_struct));
    _n->head.dispatcher = DISPATCH_node_lt;
    _n->head.dispatcher_name = "DISPATCH_node_lt";
    _n->head.kind = &kind_node_lt;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_lt.lhs = lhs;
    _n->u.node_lt.rhs = rhs;
    if (_n->u.node_lt.lhs) {_n->u.node_lt.lhs->head.parent = _n;}
    if (_n->u.node_lt.rhs) {_n->u.node_lt.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_le(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_le_struct));
    _n->head.dispatcher = DISPATCH_node_le;
    _n->head.dispatcher_name = "DISPATCH_node_le";
    _n->head.kind = &kind_node_le;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_le.lhs = lhs;
    _n->u.node_le.rhs = rhs;
    if (_n->u.node_le.lhs) {_n->u.node_le.lhs->head.parent = _n;}
    if (_n->u.node_le.rhs) {_n->u.node_le.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_gt(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_gt_struct));
    _n->head.dispatcher = DISPATCH_node_gt;
    _n->head.dispatcher_name = "DISPATCH_node_gt";
    _n->head.kind = &kind_node_gt;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_gt.lhs = lhs;
    _n->u.node_gt.rhs = rhs;
    if (_n->u.node_gt.lhs) {_n->u.node_gt.lhs->head.parent = _n;}
    if (_n->u.node_gt.rhs) {_n->u.node_gt.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_ge(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_ge_struct));
    _n->head.dispatcher = DISPATCH_node_ge;
    _n->head.dispatcher_name = "DISPATCH_node_ge";
    _n->head.kind = &kind_node_ge;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_ge.lhs = lhs;
    _n->u.node_ge.rhs = rhs;
    if (_n->u.node_ge.lhs) {_n->u.node_ge.lhs->head.parent = _n;}
    if (_n->u.node_ge.rhs) {_n->u.node_ge.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_eq(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_eq_struct));
    _n->head.dispatcher = DISPATCH_node_eq;
    _n->head.dispatcher_name = "DISPATCH_node_eq";
    _n->head.kind = &kind_node_eq;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_eq.lhs = lhs;
    _n->u.node_eq.rhs = rhs;
    if (_n->u.node_eq.lhs) {_n->u.node_eq.lhs->head.parent = _n;}
    if (_n->u.node_eq.rhs) {_n->u.node_eq.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_neq(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_neq_struct));
    _n->head.dispatcher = DISPATCH_node_neq;
    _n->head.dispatcher_name = "DISPATCH_node_neq";
    _n->head.kind = &kind_node_neq;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_neq.lhs = lhs;
    _n->u.node_neq.rhs = rhs;
    if (_n->u.node_neq.lhs) {_n->u.node_neq.lhs->head.parent = _n;}
    if (_n->u.node_neq.rhs) {_n->u.node_neq.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_and(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_and_struct));
    _n->head.dispatcher = DISPATCH_node_and;
    _n->head.dispatcher_name = "DISPATCH_node_and";
    _n->head.kind = &kind_node_and;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_and.lhs = lhs;
    _n->u.node_and.rhs = rhs;
    if (_n->u.node_and.lhs) {_n->u.node_and.lhs->head.parent = _n;}
    if (_n->u.node_and.rhs) {_n->u.node_and.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_or(NODE * lhs, NODE * rhs) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_or_struct));
    _n->head.dispatcher = DISPATCH_node_or;
    _n->head.dispatcher_name = "DISPATCH_node_or";
    _n->head.kind = &kind_node_or;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_or.lhs = lhs;
    _n->u.node_or.rhs = rhs;
    if (_n->u.node_or.lhs) {_n->u.node_or.lhs->head.parent = _n;}
    if (_n->u.node_or.rhs) {_n->u.node_or.rhs->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

NODE *
ALLOC_node_not(NODE * arg) {
    NODE *_n = node_allocate(sizeof(struct NodeHead) + sizeof(struct node_not_struct));
    _n->head.dispatcher = DISPATCH_node_not;
    _n->head.dispatcher_name = "DISPATCH_node_not";
    _n->head.kind = &kind_node_not;
    _n->head.parent = NULL;
    _n->head.flags.has_hash_value = false;
    _n->head.flags.is_specialized = false;
    _n->head.flags.is_specializing = false;
    _n->head.flags.is_dumping = false;
    _n->head.flags.no_inline = false;
    _n->u.node_not.arg = arg;
    if (_n->u.node_not.arg) {_n->u.node_not.arg->head.parent = _n;}
    OPTIMIZE(_n);
    if (OPTION.record_all) code_repo_add(NULL, _n, false);
    return _n;
}

