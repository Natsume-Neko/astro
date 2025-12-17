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

// (node_obj_class "Foo")
static VALUE
SD_4e60799901b2497f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_class(c, n, 
        "Foo"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "Foo" (node_obj_class "Foo"))
static inline VALUE SD_4e60799901b2497f(CTX *c, NODE *n);
static VALUE
SD_6e6984c5b9c08012(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "Foo",
        n->u.node_var_declaration_global.init,
        SD_4e60799901b2497f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_nil 0) (node_nil 0))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_52ca6a20591cad09(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_41792e3d035d1de8,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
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

// (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0))
static inline VALUE SD_52ca6a20591cad09(CTX *c, NODE *n);
static inline VALUE SD_ef992ee6a9bb06a1(CTX *c, NODE *n);
static VALUE
SD_63160d55b3d8d9f2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_52ca6a20591cad09,
        n->u.node_scope.capture,
        SD_ef992ee6a9bb06a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0)
static inline VALUE SD_63160d55b3d8d9f2(CTX *c, NODE *n);
static VALUE
SD_4c9a3a330b40f7cd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_63160d55b3d8d9f2,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0))
static inline VALUE SD_4c9a3a330b40f7cd(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_d1dc2af30ab8217e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_4c9a3a330b40f7cd,
        n->u.node_obj_closure.upvalues,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "Foo")
static VALUE
SD_e33d57fe5df9e2d3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "Foo"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a2e0a048fcae0a66(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method0",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a2dea2b1a82b0a4b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method1",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a2fca1571b37e8ef(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method2",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a31aa048c7e0091c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method3",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a618e45d90e6aa03(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method4",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a616e5774c29109e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method5",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a614e65c2f5b0ed0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method6",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a662e75d840b8279(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method7",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a580e04bf5e58595(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method8",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_a59ee16412e7dc9a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method9",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5a296da159a505f6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method10",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5a276eac7b709b11(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method11",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5a256fa28bf43cf2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method12",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_459b4db36ec62dd4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method13",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5ba96a8afba19bb8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method14",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5ba769c30c32a786(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method15",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5ba568c1ed0635ed(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method16",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5a2b6ca4813aae3c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method17",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5b1965718c3c480f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method18",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_5b17665a708016c7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method19",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6a106ee238a74850(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method20",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6a126e2c69e02261(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method21",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6bac637a96e50117(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method22",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6bae625dc5c3e5ea(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method23",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6ba0617cecff6bdb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method24",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6ba27f9023a2a424(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method25",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6a2c67125c93a552(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method26",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6a2e66f4bdc6376b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method27",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6a206bc7a2cae246(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method28",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_d1dc2af30ab8217e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_6a026adafd820c9f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method29",
        n->u.node_method_declaration.body,
        SD_d1dc2af30ab8217e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))
static inline VALUE SD_6a206bc7a2cae246(CTX *c, NODE *n);
static inline VALUE SD_6a026adafd820c9f(CTX *c, NODE *n);
static VALUE
SD_c6c4ca2efc6d00a5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6a206bc7a2cae246,
        n->u.node_seq.next,
        SD_6a026adafd820c9f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))
static inline VALUE SD_6a2e66f4bdc6376b(CTX *c, NODE *n);
static inline VALUE SD_c6c4ca2efc6d00a5(CTX *c, NODE *n);
static VALUE
SD_47a57a9268d2a2c1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6a2e66f4bdc6376b,
        n->u.node_seq.next,
        SD_c6c4ca2efc6d00a5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))
static inline VALUE SD_6a2c67125c93a552(CTX *c, NODE *n);
static inline VALUE SD_47a57a9268d2a2c1(CTX *c, NODE *n);
static VALUE
SD_e4dec246ea7ad5a8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6a2c67125c93a552,
        n->u.node_seq.next,
        SD_47a57a9268d2a2c1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))
static inline VALUE SD_6ba27f9023a2a424(CTX *c, NODE *n);
static inline VALUE SD_e4dec246ea7ad5a8(CTX *c, NODE *n);
static VALUE
SD_ba4d34e804689396(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6ba27f9023a2a424,
        n->u.node_seq.next,
        SD_e4dec246ea7ad5a8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))
static inline VALUE SD_6ba0617cecff6bdb(CTX *c, NODE *n);
static inline VALUE SD_ba4d34e804689396(CTX *c, NODE *n);
static VALUE
SD_b3238e8d7ccfb6b5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6ba0617cecff6bdb,
        n->u.node_seq.next,
        SD_ba4d34e804689396
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))
static inline VALUE SD_6bae625dc5c3e5ea(CTX *c, NODE *n);
static inline VALUE SD_b3238e8d7ccfb6b5(CTX *c, NODE *n);
static VALUE
SD_aa1702cd25da850a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6bae625dc5c3e5ea,
        n->u.node_seq.next,
        SD_b3238e8d7ccfb6b5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))
static inline VALUE SD_6bac637a96e50117(CTX *c, NODE *n);
static inline VALUE SD_aa1702cd25da850a(CTX *c, NODE *n);
static VALUE
SD_43cdda3a66502472(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6bac637a96e50117,
        n->u.node_seq.next,
        SD_aa1702cd25da850a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))
static inline VALUE SD_6a126e2c69e02261(CTX *c, NODE *n);
static inline VALUE SD_43cdda3a66502472(CTX *c, NODE *n);
static VALUE
SD_18a934afbdc874fb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6a126e2c69e02261,
        n->u.node_seq.next,
        SD_43cdda3a66502472
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))
static inline VALUE SD_6a106ee238a74850(CTX *c, NODE *n);
static inline VALUE SD_18a934afbdc874fb(CTX *c, NODE *n);
static VALUE
SD_179d41bc4a0cd8dc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6a106ee238a74850,
        n->u.node_seq.next,
        SD_18a934afbdc874fb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))
static inline VALUE SD_5b17665a708016c7(CTX *c, NODE *n);
static inline VALUE SD_179d41bc4a0cd8dc(CTX *c, NODE *n);
static VALUE
SD_b7330737f6548529(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5b17665a708016c7,
        n->u.node_seq.next,
        SD_179d41bc4a0cd8dc
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))
static inline VALUE SD_5b1965718c3c480f(CTX *c, NODE *n);
static inline VALUE SD_b7330737f6548529(CTX *c, NODE *n);
static VALUE
SD_36d9121583f728cb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5b1965718c3c480f,
        n->u.node_seq.next,
        SD_b7330737f6548529
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))
static inline VALUE SD_5a2b6ca4813aae3c(CTX *c, NODE *n);
static inline VALUE SD_36d9121583f728cb(CTX *c, NODE *n);
static VALUE
SD_8921fcad771e343f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5a2b6ca4813aae3c,
        n->u.node_seq.next,
        SD_36d9121583f728cb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))
static inline VALUE SD_5ba568c1ed0635ed(CTX *c, NODE *n);
static inline VALUE SD_8921fcad771e343f(CTX *c, NODE *n);
static VALUE
SD_c6b4ac7ee6df4c99(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5ba568c1ed0635ed,
        n->u.node_seq.next,
        SD_8921fcad771e343f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))
static inline VALUE SD_5ba769c30c32a786(CTX *c, NODE *n);
static inline VALUE SD_c6b4ac7ee6df4c99(CTX *c, NODE *n);
static VALUE
SD_d8f00946313bf9d3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5ba769c30c32a786,
        n->u.node_seq.next,
        SD_c6b4ac7ee6df4c99
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))
static inline VALUE SD_5ba96a8afba19bb8(CTX *c, NODE *n);
static inline VALUE SD_d8f00946313bf9d3(CTX *c, NODE *n);
static VALUE
SD_d6ad4afc4263cb02(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5ba96a8afba19bb8,
        n->u.node_seq.next,
        SD_d8f00946313bf9d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))
static inline VALUE SD_459b4db36ec62dd4(CTX *c, NODE *n);
static inline VALUE SD_d6ad4afc4263cb02(CTX *c, NODE *n);
static VALUE
SD_1df1bb399d02fd73(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_459b4db36ec62dd4,
        n->u.node_seq.next,
        SD_d6ad4afc4263cb02
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))
static inline VALUE SD_5a256fa28bf43cf2(CTX *c, NODE *n);
static inline VALUE SD_1df1bb399d02fd73(CTX *c, NODE *n);
static VALUE
SD_50d2d9834a329d30(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5a256fa28bf43cf2,
        n->u.node_seq.next,
        SD_1df1bb399d02fd73
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))
static inline VALUE SD_5a276eac7b709b11(CTX *c, NODE *n);
static inline VALUE SD_50d2d9834a329d30(CTX *c, NODE *n);
static VALUE
SD_6f3a4677d2e50cf2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5a276eac7b709b11,
        n->u.node_seq.next,
        SD_50d2d9834a329d30
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))
static inline VALUE SD_5a296da159a505f6(CTX *c, NODE *n);
static inline VALUE SD_6f3a4677d2e50cf2(CTX *c, NODE *n);
static VALUE
SD_6ebed0894490c0c3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_5a296da159a505f6,
        n->u.node_seq.next,
        SD_6f3a4677d2e50cf2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))
static inline VALUE SD_a59ee16412e7dc9a(CTX *c, NODE *n);
static inline VALUE SD_6ebed0894490c0c3(CTX *c, NODE *n);
static VALUE
SD_4550cde97c0d43ff(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a59ee16412e7dc9a,
        n->u.node_seq.next,
        SD_6ebed0894490c0c3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))
static inline VALUE SD_a580e04bf5e58595(CTX *c, NODE *n);
static inline VALUE SD_4550cde97c0d43ff(CTX *c, NODE *n);
static VALUE
SD_1a976c1e2f7921af(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a580e04bf5e58595,
        n->u.node_seq.next,
        SD_4550cde97c0d43ff
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))
static inline VALUE SD_a662e75d840b8279(CTX *c, NODE *n);
static inline VALUE SD_1a976c1e2f7921af(CTX *c, NODE *n);
static VALUE
SD_d2b2ebe185b91b94(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a662e75d840b8279,
        n->u.node_seq.next,
        SD_1a976c1e2f7921af
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))
static inline VALUE SD_a614e65c2f5b0ed0(CTX *c, NODE *n);
static inline VALUE SD_d2b2ebe185b91b94(CTX *c, NODE *n);
static VALUE
SD_49f2b913bf49781d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a614e65c2f5b0ed0,
        n->u.node_seq.next,
        SD_d2b2ebe185b91b94
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))
static inline VALUE SD_a616e5774c29109e(CTX *c, NODE *n);
static inline VALUE SD_49f2b913bf49781d(CTX *c, NODE *n);
static VALUE
SD_a1245c7c4b431be5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a616e5774c29109e,
        n->u.node_seq.next,
        SD_49f2b913bf49781d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))
static inline VALUE SD_a618e45d90e6aa03(CTX *c, NODE *n);
static inline VALUE SD_a1245c7c4b431be5(CTX *c, NODE *n);
static VALUE
SD_f6297681f826f860(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a618e45d90e6aa03,
        n->u.node_seq.next,
        SD_a1245c7c4b431be5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))
static inline VALUE SD_a31aa048c7e0091c(CTX *c, NODE *n);
static inline VALUE SD_f6297681f826f860(CTX *c, NODE *n);
static VALUE
SD_19d3fcf9bc6bc116(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a31aa048c7e0091c,
        n->u.node_seq.next,
        SD_f6297681f826f860
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))))
static inline VALUE SD_a2fca1571b37e8ef(CTX *c, NODE *n);
static inline VALUE SD_19d3fcf9bc6bc116(CTX *c, NODE *n);
static VALUE
SD_159435ef9d9cce1c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a2fca1571b37e8ef,
        n->u.node_seq.next,
        SD_19d3fcf9bc6bc116
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))))
static inline VALUE SD_a2dea2b1a82b0a4b(CTX *c, NODE *n);
static inline VALUE SD_159435ef9d9cce1c(CTX *c, NODE *n);
static VALUE
SD_f909cff6b4f277d8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a2dea2b1a82b0a4b,
        n->u.node_seq.next,
        SD_159435ef9d9cce1c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))))))
static inline VALUE SD_a2e0a048fcae0a66(CTX *c, NODE *n);
static inline VALUE SD_f909cff6b4f277d8(CTX *c, NODE *n);
static VALUE
SD_b4e9fba6a7d0c104(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a2e0a048fcae0a66,
        n->u.node_seq.next,
        SD_f909cff6b4f277d8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_nil 0) (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))))))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_b4e9fba6a7d0c104(CTX *c, NODE *n);
static VALUE
SD_1d710b78fc4b66a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_41792e3d035d1de8,
        n->u.node_seq.next,
        SD_b4e9fba6a7d0c104
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "Foo" (node_obj_class "Foo")) (node_seq (node_nil 0) (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))))))))
static inline VALUE SD_6e6984c5b9c08012(CTX *c, NODE *n);
static inline VALUE SD_1d710b78fc4b66a(CTX *c, NODE *n);
static VALUE
SD_e0d895e50bb03285(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6e6984c5b9c08012,
        n->u.node_seq.next,
        SD_1d710b78fc4b66a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "Foo") 0 (node_nil 0))
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_da17a6e97629ce0a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_e33d57fe5df9e2d3,
        0,
        n->u.node_call.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "foo" (node_call (node_ident_global "Foo") 0 (node_nil 0)))
static inline VALUE SD_da17a6e97629ce0a(CTX *c, NODE *n);
static VALUE
SD_50f89770c8596675(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "foo",
        n->u.node_var_declaration_global.init,
        SD_da17a6e97629ce0a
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

// (node_var_declaration_global "i" (node_num 0))
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_bae4d72626d3a8eb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "i",
        n->u.node_var_declaration_global.init,
        SD_b3867d200d39cfd2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "i")
static VALUE
SD_208586cd3348cb04(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "i"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 9000000)
static VALUE
SD_d9741cf9b88442f2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        9000000
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_lt (node_ident_global "i") (node_num 9000000))
static inline VALUE SD_208586cd3348cb04(CTX *c, NODE *n);
static inline VALUE SD_d9741cf9b88442f2(CTX *c, NODE *n);
static VALUE
SD_88f10de028cb4ce4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_lt(c, n, 
        n->u.node_lt.lhs,
        SD_208586cd3348cb04,
        n->u.node_lt.rhs,
        SD_d9741cf9b88442f2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "foo")
static VALUE
SD_d3677febbb0ee73(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "foo"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7834bdc6a803c01b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method0",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0)))
static inline VALUE SD_7834bdc6a803c01b(CTX *c, NODE *n);
static VALUE
SD_c3c4b800fa4108bd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7834bdc6a803c01b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7814bced6e9c078d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method1",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0)))
static inline VALUE SD_7814bced6e9c078d(CTX *c, NODE *n);
static VALUE
SD_c3e4b929c0f9b00f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7814bced6e9c078d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7cfc87fb327cbb7b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method2",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0)))
static inline VALUE SD_7cfc87fb327cbb7b(CTX *c, NODE *n);
static VALUE
SD_ce9ce63f0cda0c1d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7cfc87fb327cbb7b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7c74877f0a58deff(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method3",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0)))
static inline VALUE SD_7c74877f0a58deff(CTX *c, NODE *n);
static VALUE
SD_ce04e7bb643e6999(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7c74877f0a58deff
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7c34849daf7c8984(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method4",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0)))
static inline VALUE SD_7c34849daf7c8984(CTX *c, NODE *n);
static VALUE
SD_cfc4e2d983da3e16(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7c34849daf7c8984
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7c34857b1c1c8b63(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method5",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0)))
static inline VALUE SD_7c34857b1c1c8b63(CTX *c, NODE *n);
static VALUE
SD_cfc4e1bf767a3df5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7c34857b1c1c8b63
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7d6c8251e1cc61f4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method6",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0)))
static inline VALUE SD_7d6c8251e1cc61f4(CTX *c, NODE *n);
static VALUE
SD_c90cfc95bd89d666(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7d6c8251e1cc61f4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7cf4834db605a46a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method7",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0)))
static inline VALUE SD_7cf4834db605a46a(CTX *c, NODE *n);
static VALUE
SD_ce84e389884314ec(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7cf4834db605a46a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7d3480138a64d6bb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method8",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0)))
static inline VALUE SD_7d3480138a64d6bb(CTX *c, NODE *n);
static VALUE
SD_cec4fe57e422615d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7d3480138a64d6bb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7d34817e2b6b87e6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method9",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0)))
static inline VALUE SD_7d34817e2b6b87e6(CTX *c, NODE *n);
static VALUE
SD_cec4fdb807293070(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_7d34817e2b6b87e6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_93957680e48c5f47(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method10",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0)))
static inline VALUE SD_93957680e48c5f47(CTX *c, NODE *n);
static VALUE
SD_e77bf0babec9e9d1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_93957680e48c5f47
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_8305718f73825ff8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method11",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0)))
static inline VALUE SD_8305718f73825ff8(CTX *c, NODE *n);
static VALUE
SD_f4940dcbcfc7e862(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_8305718f73825ff8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_924970f75166a21a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method12",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0)))
static inline VALUE SD_924970f75166a21a(CTX *c, NODE *n);
static VALUE
SD_e4280d332d2c16bc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_924970f75166a21a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_922973d59222815b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method13",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0)))
static inline VALUE SD_922973d59222815b(CTX *c, NODE *n);
static VALUE
SD_e5cff211ec6037fd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_922973d59222815b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_839d79eb00ce1a5a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method14",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0)))
static inline VALUE SD_839d79eb00ce1a5a(CTX *c, NODE *n);
static VALUE
SD_f773f42f528baefc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_839d79eb00ce1a5a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_922d7509d79884f2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method15",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0)))
static inline VALUE SD_922d7509d79884f2(CTX *c, NODE *n);
static VALUE
SD_e5c3f14dabfe3364(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_922d7509d79884f2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_9251744a1a9d25e6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method16",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0)))
static inline VALUE SD_9251744a1a9d25e6(CTX *c, NODE *n);
static VALUE
SD_e427f28c74fa9270(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_9251744a1a9d25e6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_925177d0ae2602cc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method17",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0)))
static inline VALUE SD_925177d0ae2602cc(CTX *c, NODE *n);
static VALUE
SD_e427f60a8063b54e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_925177d0ae2602cc
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_83e57de7cd3d1975(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method18",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0)))
static inline VALUE SD_83e57de7cd3d1975(CTX *c, NODE *n);
static VALUE
SD_f78bf823a11aafe7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_83e57de7cd3d1975
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_831578ec9a7c1a68(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method19",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0)))
static inline VALUE SD_831578ec9a7c1a68(CTX *c, NODE *n);
static VALUE
SD_f4fbf52ef4d9aef2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_831578ec9a7c1a68
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_1c36665833882ae(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method20",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0)))
static inline VALUE SD_1c36665833882ae(CTX *c, NODE *n);
static VALUE
SD_755600a1df1e3528(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_1c36665833882ae
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_1096663b684faa7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method21",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0)))
static inline VALUE SD_1096663b684faa7(CTX *c, NODE *n);
static VALUE
SD_4ae800a788c24d31(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_1096663b684faa7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_1ff645709d1b6b3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method22",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0)))
static inline VALUE SD_1ff645709d1b6b3(CTX *c, NODE *n);
static VALUE
SD_7592029365b70125(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_1ff645709d1b6b3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_1c5657b4c8f8449(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method23",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0)))
static inline VALUE SD_1c5657b4c8f8449(CTX *c, NODE *n);
static VALUE
SD_755401bf26f534d3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_1c5657b4c8f8449
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_f4b6578871e9425(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method24",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0)))
static inline VALUE SD_f4b6578871e9425(CTX *c, NODE *n);
static VALUE
SD_7b2e01b2db6424b7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_f4b6578871e9425
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_f3164167419718d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method25",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0)))
static inline VALUE SD_f3164167419718d(CTX *c, NODE *n);
static VALUE
SD_78c00250ce7ec60f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_f3164167419718d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_8876774cd31bfed(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method26",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0)))
static inline VALUE SD_8876774cd31bfed(CTX *c, NODE *n);
static VALUE
SD_726a07b6a117086f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_8876774cd31bfed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_f4d6661031f8647(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method27",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0)))
static inline VALUE SD_f4d6661031f8647(CTX *c, NODE *n);
static VALUE
SD_7b2c00a55f6532d1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_f4d6661031f8647
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_1f37eb00991a980(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method28",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0)))
static inline VALUE SD_1f37eb00991a980(CTX *c, NODE *n);
static VALUE
SD_7585f8ea65f71e1a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_1f37eb00991a980
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))
static inline VALUE SD_d3677febbb0ee73(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_197f7478f0e570(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_invoke(c, n, 
        n->u.node_invoke.instance,
        SD_d3677febbb0ee73,
        "method29",
        0,
        n->u.node_invoke.args,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0)))
static inline VALUE SD_197f7478f0e570(CTX *c, NODE *n);
static VALUE
SD_4bffffb6d55653ea(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_197f7478f0e570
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

// (node_add (node_ident_global "i") (node_num 1))
static inline VALUE SD_208586cd3348cb04(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_4de2dbf561f78be6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_208586cd3348cb04,
        n->u.node_add.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))
static inline VALUE SD_4de2dbf561f78be6(CTX *c, NODE *n);
static VALUE
SD_3ce2099b79290cf4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_assignment_global(c, n, 
        "i",
        n->u.node_assignment_global.value,
        SD_4de2dbf561f78be6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))
static inline VALUE SD_3ce2099b79290cf4(CTX *c, NODE *n);
static VALUE
SD_8eb765dfd56ebb66(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_3ce2099b79290cf4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))
static inline VALUE SD_4bffffb6d55653ea(CTX *c, NODE *n);
static inline VALUE SD_8eb765dfd56ebb66(CTX *c, NODE *n);
static VALUE
SD_b7ca7da8366b095b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_4bffffb6d55653ea,
        n->u.node_seq.next,
        SD_8eb765dfd56ebb66
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))
static inline VALUE SD_7585f8ea65f71e1a(CTX *c, NODE *n);
static inline VALUE SD_b7ca7da8366b095b(CTX *c, NODE *n);
static VALUE
SD_2c9f4bd919113d8f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7585f8ea65f71e1a,
        n->u.node_seq.next,
        SD_b7ca7da8366b095b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))
static inline VALUE SD_7b2c00a55f6532d1(CTX *c, NODE *n);
static inline VALUE SD_2c9f4bd919113d8f(CTX *c, NODE *n);
static VALUE
SD_6087ab1c9ad2c57(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7b2c00a55f6532d1,
        n->u.node_seq.next,
        SD_2c9f4bd919113d8f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))
static inline VALUE SD_726a07b6a117086f(CTX *c, NODE *n);
static inline VALUE SD_6087ab1c9ad2c57(CTX *c, NODE *n);
static VALUE
SD_c895d5b9f128d45b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_726a07b6a117086f,
        n->u.node_seq.next,
        SD_6087ab1c9ad2c57
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))
static inline VALUE SD_78c00250ce7ec60f(CTX *c, NODE *n);
static inline VALUE SD_c895d5b9f128d45b(CTX *c, NODE *n);
static VALUE
SD_59c70f9e825c2619(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_78c00250ce7ec60f,
        n->u.node_seq.next,
        SD_c895d5b9f128d45b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))
static inline VALUE SD_7b2e01b2db6424b7(CTX *c, NODE *n);
static inline VALUE SD_59c70f9e825c2619(CTX *c, NODE *n);
static VALUE
SD_8c7f5ea8050e895(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7b2e01b2db6424b7,
        n->u.node_seq.next,
        SD_59c70f9e825c2619
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))
static inline VALUE SD_755401bf26f534d3(CTX *c, NODE *n);
static inline VALUE SD_8c7f5ea8050e895(CTX *c, NODE *n);
static VALUE
SD_5c1ab4f2efb3c97f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_755401bf26f534d3,
        n->u.node_seq.next,
        SD_8c7f5ea8050e895
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))
static inline VALUE SD_7592029365b70125(CTX *c, NODE *n);
static inline VALUE SD_5c1ab4f2efb3c97f(CTX *c, NODE *n);
static VALUE
SD_d08f683fd4e5e8f6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7592029365b70125,
        n->u.node_seq.next,
        SD_5c1ab4f2efb3c97f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))
static inline VALUE SD_4ae800a788c24d31(CTX *c, NODE *n);
static inline VALUE SD_d08f683fd4e5e8f6(CTX *c, NODE *n);
static VALUE
SD_f498fcc8a013017e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_4ae800a788c24d31,
        n->u.node_seq.next,
        SD_d08f683fd4e5e8f6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))
static inline VALUE SD_755600a1df1e3528(CTX *c, NODE *n);
static inline VALUE SD_f498fcc8a013017e(CTX *c, NODE *n);
static VALUE
SD_68af53ce3b8a6fb4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_755600a1df1e3528,
        n->u.node_seq.next,
        SD_f498fcc8a013017e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))
static inline VALUE SD_f4fbf52ef4d9aef2(CTX *c, NODE *n);
static inline VALUE SD_68af53ce3b8a6fb4(CTX *c, NODE *n);
static VALUE
SD_f6dfb5708223a3d1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f4fbf52ef4d9aef2,
        n->u.node_seq.next,
        SD_68af53ce3b8a6fb4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))
static inline VALUE SD_f78bf823a11aafe7(CTX *c, NODE *n);
static inline VALUE SD_f6dfb5708223a3d1(CTX *c, NODE *n);
static VALUE
SD_47ebd1f142f2feb6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f78bf823a11aafe7,
        n->u.node_seq.next,
        SD_f6dfb5708223a3d1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))
static inline VALUE SD_e427f60a8063b54e(CTX *c, NODE *n);
static inline VALUE SD_47ebd1f142f2feb6(CTX *c, NODE *n);
static VALUE
SD_d1c610852046aaa9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e427f60a8063b54e,
        n->u.node_seq.next,
        SD_47ebd1f142f2feb6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))
static inline VALUE SD_e427f28c74fa9270(CTX *c, NODE *n);
static inline VALUE SD_d1c610852046aaa9(CTX *c, NODE *n);
static VALUE
SD_5a5af58e43901388(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e427f28c74fa9270,
        n->u.node_seq.next,
        SD_d1c610852046aaa9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))
static inline VALUE SD_e5c3f14dabfe3364(CTX *c, NODE *n);
static inline VALUE SD_5a5af58e43901388(CTX *c, NODE *n);
static VALUE
SD_8225a3479f41a3c2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e5c3f14dabfe3364,
        n->u.node_seq.next,
        SD_5a5af58e43901388
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))
static inline VALUE SD_f773f42f528baefc(CTX *c, NODE *n);
static inline VALUE SD_8225a3479f41a3c2(CTX *c, NODE *n);
static VALUE
SD_53d5f0967e223ffa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f773f42f528baefc,
        n->u.node_seq.next,
        SD_8225a3479f41a3c2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))
static inline VALUE SD_e5cff211ec6037fd(CTX *c, NODE *n);
static inline VALUE SD_53d5f0967e223ffa(CTX *c, NODE *n);
static VALUE
SD_5d902c96bf18a335(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e5cff211ec6037fd,
        n->u.node_seq.next,
        SD_53d5f0967e223ffa
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))))
static inline VALUE SD_e4280d332d2c16bc(CTX *c, NODE *n);
static inline VALUE SD_5d902c96bf18a335(CTX *c, NODE *n);
static VALUE
SD_c5ad7146f8c3c88d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e4280d332d2c16bc,
        n->u.node_seq.next,
        SD_5d902c96bf18a335
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))
static inline VALUE SD_f4940dcbcfc7e862(CTX *c, NODE *n);
static inline VALUE SD_c5ad7146f8c3c88d(CTX *c, NODE *n);
static VALUE
SD_92f417be4a96363d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_f4940dcbcfc7e862,
        n->u.node_seq.next,
        SD_c5ad7146f8c3c88d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))))))
static inline VALUE SD_e77bf0babec9e9d1(CTX *c, NODE *n);
static inline VALUE SD_92f417be4a96363d(CTX *c, NODE *n);
static VALUE
SD_d85431169afd91f5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e77bf0babec9e9d1,
        n->u.node_seq.next,
        SD_92f417be4a96363d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))
static inline VALUE SD_cec4fdb807293070(CTX *c, NODE *n);
static inline VALUE SD_d85431169afd91f5(CTX *c, NODE *n);
static VALUE
SD_19e5b2da92e6b364(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cec4fdb807293070,
        n->u.node_seq.next,
        SD_d85431169afd91f5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))))))))
static inline VALUE SD_cec4fe57e422615d(CTX *c, NODE *n);
static inline VALUE SD_19e5b2da92e6b364(CTX *c, NODE *n);
static VALUE
SD_df6e34c94c311cc9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cec4fe57e422615d,
        n->u.node_seq.next,
        SD_19e5b2da92e6b364
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))
static inline VALUE SD_ce84e389884314ec(CTX *c, NODE *n);
static inline VALUE SD_df6e34c94c311cc9(CTX *c, NODE *n);
static VALUE
SD_16ae9edafcd3a304(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ce84e389884314ec,
        n->u.node_seq.next,
        SD_df6e34c94c311cc9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))))))))))
static inline VALUE SD_c90cfc95bd89d666(CTX *c, NODE *n);
static inline VALUE SD_16ae9edafcd3a304(CTX *c, NODE *n);
static VALUE
SD_5578fb003ee88b90(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c90cfc95bd89d666,
        n->u.node_seq.next,
        SD_16ae9edafcd3a304
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))
static inline VALUE SD_cfc4e1bf767a3df5(CTX *c, NODE *n);
static inline VALUE SD_5578fb003ee88b90(CTX *c, NODE *n);
static VALUE
SD_995372e10e5edde0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cfc4e1bf767a3df5,
        n->u.node_seq.next,
        SD_5578fb003ee88b90
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))))))))))))
static inline VALUE SD_cfc4e2d983da3e16(CTX *c, NODE *n);
static inline VALUE SD_995372e10e5edde0(CTX *c, NODE *n);
static VALUE
SD_5ea45b8eb0e91817(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cfc4e2d983da3e16,
        n->u.node_seq.next,
        SD_995372e10e5edde0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))
static inline VALUE SD_ce04e7bb643e6999(CTX *c, NODE *n);
static inline VALUE SD_5ea45b8eb0e91817(CTX *c, NODE *n);
static VALUE
SD_937852df7686d85a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ce04e7bb643e6999,
        n->u.node_seq.next,
        SD_5ea45b8eb0e91817
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))))))))))))))
static inline VALUE SD_ce9ce63f0cda0c1d(CTX *c, NODE *n);
static inline VALUE SD_937852df7686d85a(CTX *c, NODE *n);
static VALUE
SD_dade97e2768e9feb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ce9ce63f0cda0c1d,
        n->u.node_seq.next,
        SD_937852df7686d85a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))
static inline VALUE SD_c3e4b929c0f9b00f(CTX *c, NODE *n);
static inline VALUE SD_dade97e2768e9feb(CTX *c, NODE *n);
static VALUE
SD_e2a74aaf8ab0509(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c3e4b929c0f9b00f,
        n->u.node_seq.next,
        SD_dade97e2768e9feb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1))))))))))))))))))))))))))))))))))
static inline VALUE SD_c3c4b800fa4108bd(CTX *c, NODE *n);
static inline VALUE SD_e2a74aaf8ab0509(CTX *c, NODE *n);
static VALUE
SD_fb29a71850ae3c5e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c3c4b800fa4108bd,
        n->u.node_seq.next,
        SD_e2a74aaf8ab0509
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))
static inline VALUE SD_fb29a71850ae3c5e(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_9e321cf8ac365e94(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_fb29a71850ae3c5e,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0)))
static inline VALUE SD_88f10de028cb4ce4(CTX *c, NODE *n);
static inline VALUE SD_9e321cf8ac365e94(CTX *c, NODE *n);
static VALUE
SD_cf7184f66d832662(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_88f10de028cb4ce4,
        n->u.node_while.body,
        SD_9e321cf8ac365e94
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

// (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))
static inline VALUE SD_cf7184f66d832662(CTX *c, NODE *n);
static inline VALUE SD_fff157a4415ef14(CTX *c, NODE *n);
static VALUE
SD_a91c16bb1e2f2284(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cf7184f66d832662,
        n->u.node_seq.next,
        SD_fff157a4415ef14
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))
static inline VALUE SD_bae4d72626d3a8eb(CTX *c, NODE *n);
static inline VALUE SD_a91c16bb1e2f2284(CTX *c, NODE *n);
static VALUE
SD_53b8dd85e571208a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bae4d72626d3a8eb,
        n->u.node_seq.next,
        SD_a91c16bb1e2f2284
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))
static inline VALUE SD_7b4d305f5efd1f2f(CTX *c, NODE *n);
static inline VALUE SD_53b8dd85e571208a(CTX *c, NODE *n);
static VALUE
SD_6a35f058b8bca5e4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7b4d305f5efd1f2f,
        n->u.node_seq.next,
        SD_53b8dd85e571208a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "foo" (node_call (node_ident_global "Foo") 0 (node_nil 0))) (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))
static inline VALUE SD_50f89770c8596675(CTX *c, NODE *n);
static inline VALUE SD_6a35f058b8bca5e4(CTX *c, NODE *n);
static VALUE
SD_577cdf2d8a41ddfc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_50f89770c8596675,
        n->u.node_seq.next,
        SD_6a35f058b8bca5e4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_seq (node_var_declaration_global "Foo" (node_obj_class "Foo")) (node_seq (node_nil 0) (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))))))) (node_seq (node_var_declaration_global "foo" (node_call (node_ident_global "Foo") 0 (node_nil 0))) (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_print (node_sub (node_clock 0) (node_ident_global "start"))))))))
static inline VALUE SD_e0d895e50bb03285(CTX *c, NODE *n);
static inline VALUE SD_577cdf2d8a41ddfc(CTX *c, NODE *n);
static VALUE
SD_d23d1d8da4229d47(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e0d895e50bb03285,
        n->u.node_seq.next,
        SD_577cdf2d8a41ddfc
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_nil 0) (node_seq (node_seq (node_var_declaration_global "Foo" (node_obj_class "Foo")) (node_seq (node_nil 0) (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_set_capture 0 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))))))) (node_seq (node_var_declaration_global "foo" (node_call (node_ident_global "Foo") 0 (node_nil 0))) (node_seq (node_var_declaration_global "start" (node_clock 0)) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_print (node_sub (node_clock 0) (node_ident_global "start")))))))))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_d23d1d8da4229d47(CTX *c, NODE *n);
static VALUE
SD_e4087e8e80768a29(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_41792e3d035d1de8,
        n->u.node_seq.next,
        SD_d23d1d8da4229d47
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xe4087e8e80768a29LL,
     .dispatcher_name = "SD_e4087e8e80768a29",
     .dispatcher      = SD_e4087e8e80768a29,
    },
    { // Foo.method0
     .hash = 0x63160d55b3d8d9f2LL,
     .dispatcher_name = "SD_63160d55b3d8d9f2",
     .dispatcher      = SD_63160d55b3d8d9f2,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
