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

// (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0))
static inline VALUE SD_52ca6a20591cad09(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_30f60a0f15bef135(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_52ca6a20591cad09,
        n->u.node_scope.capture,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0)
static inline VALUE SD_30f60a0f15bef135(CTX *c, NODE *n);
static VALUE
SD_e4418efd449e6864(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        0,
        n->u.node_obj_function.body,
        SD_30f60a0f15bef135,
        0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0))
static inline VALUE SD_e4418efd449e6864(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_ffdca858cba9ff9e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_closure(c, n, 
        n->u.node_obj_closure.function,
        SD_e4418efd449e6864,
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

// (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e67ae52f18accae4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method0",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e654e4c3f962c555(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method1",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e6aee6285604e411(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method2",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e750e7ec90e0c95e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method3",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e1f2d83b82204a05(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method4",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e1ccd9469ad5d4dc(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method5",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e1b6da737872cbde(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method6",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e1d8db57d740c2bb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method7",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e67adc34c6e345d7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method8",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_e654dcd70d27409c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method9",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_bab3e49510a3c570(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method10",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_ba91e7a83591c7d3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method11",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_baefe692ce7f395c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method12",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_b685df6733a5243a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method13",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_bab3e10ab2dee3ba(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method14",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_bd71e237499463c4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method15",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_bd6fe309ab55f093(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method16",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_bab5e454c79ba6fe(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method17",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_baa3ecb9cea3484d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method18",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_bae1efda33871509(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method19",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_ddad7179fa5cfd2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method20",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_de4d60d4c42e3cf(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method21",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_ab6d89af5aa8515(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method22",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_ab0d9d8ba8221ac(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method23",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_d6ada98cc522b99(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method24",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_d74dba58095ec9a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method25",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_ab6dd383e7e79d4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method26",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_ab0ddc51e86eba9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method27",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_aeacd31c6006640(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method28",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))
static inline VALUE SD_ffdca858cba9ff9e(CTX *c, NODE *n);
static inline VALUE SD_e33d57fe5df9e2d3(CTX *c, NODE *n);
static VALUE
SD_af4cc3f933f40dd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_method_declaration(c, n, 
        "method29",
        n->u.node_method_declaration.body,
        SD_ffdca858cba9ff9e,
        n->u.node_method_declaration.klass,
        SD_e33d57fe5df9e2d3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))
static inline VALUE SD_aeacd31c6006640(CTX *c, NODE *n);
static inline VALUE SD_af4cc3f933f40dd(CTX *c, NODE *n);
static VALUE
SD_9327b075f35640a9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_aeacd31c6006640,
        n->u.node_seq.next,
        SD_af4cc3f933f40dd
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))
static inline VALUE SD_ab0ddc51e86eba9(CTX *c, NODE *n);
static inline VALUE SD_9327b075f35640a9(CTX *c, NODE *n);
static VALUE
SD_e25f02a2174abddb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ab0ddc51e86eba9,
        n->u.node_seq.next,
        SD_9327b075f35640a9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))
static inline VALUE SD_ab6dd383e7e79d4(CTX *c, NODE *n);
static inline VALUE SD_e25f02a2174abddb(CTX *c, NODE *n);
static VALUE
SD_f505fa60867eb348(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ab6dd383e7e79d4,
        n->u.node_seq.next,
        SD_e25f02a2174abddb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))
static inline VALUE SD_d74dba58095ec9a(CTX *c, NODE *n);
static inline VALUE SD_f505fa60867eb348(CTX *c, NODE *n);
static VALUE
SD_cf820c42301e6074(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_d74dba58095ec9a,
        n->u.node_seq.next,
        SD_f505fa60867eb348
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))
static inline VALUE SD_d6ada98cc522b99(CTX *c, NODE *n);
static inline VALUE SD_cf820c42301e6074(CTX *c, NODE *n);
static VALUE
SD_492d1dfbe3ce2999(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_d6ada98cc522b99,
        n->u.node_seq.next,
        SD_cf820c42301e6074
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))
static inline VALUE SD_ab0d9d8ba8221ac(CTX *c, NODE *n);
static inline VALUE SD_492d1dfbe3ce2999(CTX *c, NODE *n);
static VALUE
SD_bf94529e9f27aa68(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ab0d9d8ba8221ac,
        n->u.node_seq.next,
        SD_492d1dfbe3ce2999
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))
static inline VALUE SD_ab6d89af5aa8515(CTX *c, NODE *n);
static inline VALUE SD_bf94529e9f27aa68(CTX *c, NODE *n);
static VALUE
SD_963169164284eb4e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ab6d89af5aa8515,
        n->u.node_seq.next,
        SD_bf94529e9f27aa68
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))
static inline VALUE SD_de4d60d4c42e3cf(CTX *c, NODE *n);
static inline VALUE SD_963169164284eb4e(CTX *c, NODE *n);
static VALUE
SD_aed41bd8c51d0e6a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_de4d60d4c42e3cf,
        n->u.node_seq.next,
        SD_963169164284eb4e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))
static inline VALUE SD_ddad7179fa5cfd2(CTX *c, NODE *n);
static inline VALUE SD_aed41bd8c51d0e6a(CTX *c, NODE *n);
static VALUE
SD_69d827faf3896639(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ddad7179fa5cfd2,
        n->u.node_seq.next,
        SD_aed41bd8c51d0e6a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))
static inline VALUE SD_bae1efda33871509(CTX *c, NODE *n);
static inline VALUE SD_69d827faf3896639(CTX *c, NODE *n);
static VALUE
SD_62225b802d25a86d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bae1efda33871509,
        n->u.node_seq.next,
        SD_69d827faf3896639
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))
static inline VALUE SD_baa3ecb9cea3484d(CTX *c, NODE *n);
static inline VALUE SD_62225b802d25a86d(CTX *c, NODE *n);
static VALUE
SD_bb647897064a3c41(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_baa3ecb9cea3484d,
        n->u.node_seq.next,
        SD_62225b802d25a86d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))
static inline VALUE SD_bab5e454c79ba6fe(CTX *c, NODE *n);
static inline VALUE SD_bb647897064a3c41(CTX *c, NODE *n);
static VALUE
SD_70bfa660a17178fb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bab5e454c79ba6fe,
        n->u.node_seq.next,
        SD_bb647897064a3c41
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))
static inline VALUE SD_bd6fe309ab55f093(CTX *c, NODE *n);
static inline VALUE SD_70bfa660a17178fb(CTX *c, NODE *n);
static VALUE
SD_459fc0f57dfbfe9d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bd6fe309ab55f093,
        n->u.node_seq.next,
        SD_70bfa660a17178fb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))
static inline VALUE SD_bd71e237499463c4(CTX *c, NODE *n);
static inline VALUE SD_459fc0f57dfbfe9d(CTX *c, NODE *n);
static VALUE
SD_88ac019a2356db5d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bd71e237499463c4,
        n->u.node_seq.next,
        SD_459fc0f57dfbfe9d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))
static inline VALUE SD_bab3e10ab2dee3ba(CTX *c, NODE *n);
static inline VALUE SD_88ac019a2356db5d(CTX *c, NODE *n);
static VALUE
SD_65a5bd5d53ad4e17(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bab3e10ab2dee3ba,
        n->u.node_seq.next,
        SD_88ac019a2356db5d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))
static inline VALUE SD_b685df6733a5243a(CTX *c, NODE *n);
static inline VALUE SD_65a5bd5d53ad4e17(CTX *c, NODE *n);
static VALUE
SD_a22240ac1c5ea011(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_b685df6733a5243a,
        n->u.node_seq.next,
        SD_65a5bd5d53ad4e17
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))
static inline VALUE SD_baefe692ce7f395c(CTX *c, NODE *n);
static inline VALUE SD_a22240ac1c5ea011(CTX *c, NODE *n);
static VALUE
SD_3b82bc85c66985a3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_baefe692ce7f395c,
        n->u.node_seq.next,
        SD_a22240ac1c5ea011
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))
static inline VALUE SD_ba91e7a83591c7d3(CTX *c, NODE *n);
static inline VALUE SD_3b82bc85c66985a3(CTX *c, NODE *n);
static VALUE
SD_b0d417132a6f4671(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ba91e7a83591c7d3,
        n->u.node_seq.next,
        SD_3b82bc85c66985a3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))
static inline VALUE SD_bab3e49510a3c570(CTX *c, NODE *n);
static inline VALUE SD_b0d417132a6f4671(CTX *c, NODE *n);
static VALUE
SD_4a35e0323384f330(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bab3e49510a3c570,
        n->u.node_seq.next,
        SD_b0d417132a6f4671
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))
static inline VALUE SD_e654dcd70d27409c(CTX *c, NODE *n);
static inline VALUE SD_4a35e0323384f330(CTX *c, NODE *n);
static VALUE
SD_8608f308ed1aa3ce(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e654dcd70d27409c,
        n->u.node_seq.next,
        SD_4a35e0323384f330
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))
static inline VALUE SD_e67adc34c6e345d7(CTX *c, NODE *n);
static inline VALUE SD_8608f308ed1aa3ce(CTX *c, NODE *n);
static VALUE
SD_e20b61279e5ade02(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e67adc34c6e345d7,
        n->u.node_seq.next,
        SD_8608f308ed1aa3ce
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))
static inline VALUE SD_e1d8db57d740c2bb(CTX *c, NODE *n);
static inline VALUE SD_e20b61279e5ade02(CTX *c, NODE *n);
static VALUE
SD_6123a772598e04bf(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e1d8db57d740c2bb,
        n->u.node_seq.next,
        SD_e20b61279e5ade02
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))
static inline VALUE SD_e1b6da737872cbde(CTX *c, NODE *n);
static inline VALUE SD_6123a772598e04bf(CTX *c, NODE *n);
static VALUE
SD_862d95c9323ee38b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e1b6da737872cbde,
        n->u.node_seq.next,
        SD_6123a772598e04bf
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))
static inline VALUE SD_e1ccd9469ad5d4dc(CTX *c, NODE *n);
static inline VALUE SD_862d95c9323ee38b(CTX *c, NODE *n);
static VALUE
SD_dd3ed00442e6e671(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e1ccd9469ad5d4dc,
        n->u.node_seq.next,
        SD_862d95c9323ee38b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))
static inline VALUE SD_e1f2d83b82204a05(CTX *c, NODE *n);
static inline VALUE SD_dd3ed00442e6e671(CTX *c, NODE *n);
static VALUE
SD_ca64bf8deed8af92(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e1f2d83b82204a05,
        n->u.node_seq.next,
        SD_dd3ed00442e6e671
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))
static inline VALUE SD_e750e7ec90e0c95e(CTX *c, NODE *n);
static inline VALUE SD_ca64bf8deed8af92(CTX *c, NODE *n);
static VALUE
SD_c0248ddf0eb09e26(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e750e7ec90e0c95e,
        n->u.node_seq.next,
        SD_ca64bf8deed8af92
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))))
static inline VALUE SD_e6aee6285604e411(CTX *c, NODE *n);
static inline VALUE SD_c0248ddf0eb09e26(CTX *c, NODE *n);
static VALUE
SD_f811f862fee4fc38(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e6aee6285604e411,
        n->u.node_seq.next,
        SD_c0248ddf0eb09e26
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))))
static inline VALUE SD_e654e4c3f962c555(CTX *c, NODE *n);
static inline VALUE SD_f811f862fee4fc38(CTX *c, NODE *n);
static VALUE
SD_d0e203b1facf9d22(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e654e4c3f962c555,
        n->u.node_seq.next,
        SD_f811f862fee4fc38
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))))))
static inline VALUE SD_e67ae52f18accae4(CTX *c, NODE *n);
static inline VALUE SD_d0e203b1facf9d22(CTX *c, NODE *n);
static VALUE
SD_a981a6962b098a30(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_e67ae52f18accae4,
        n->u.node_seq.next,
        SD_d0e203b1facf9d22
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "Foo" (node_obj_class "Foo")) (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo"))))))))))))))))))))))))))))))))
static inline VALUE SD_6e6984c5b9c08012(CTX *c, NODE *n);
static inline VALUE SD_a981a6962b098a30(CTX *c, NODE *n);
static VALUE
SD_388523c6ef7f4643(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_6e6984c5b9c08012,
        n->u.node_seq.next,
        SD_a981a6962b098a30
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

// (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_nil 0))
static inline VALUE SD_cf7184f66d832662(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_7f863ff85d6871b0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_cf7184f66d832662,
        n->u.node_seq.next,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_nil 0)))
static inline VALUE SD_bae4d72626d3a8eb(CTX *c, NODE *n);
static inline VALUE SD_7f863ff85d6871b0(CTX *c, NODE *n);
static VALUE
SD_6a22b347224a53be(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bae4d72626d3a8eb,
        n->u.node_seq.next,
        SD_7f863ff85d6871b0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_nil 0) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_nil 0))))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_6a22b347224a53be(CTX *c, NODE *n);
static VALUE
SD_4c2fcb57024ec3a0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_41792e3d035d1de8,
        n->u.node_seq.next,
        SD_6a22b347224a53be
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "foo" (node_call (node_ident_global "Foo") 0 (node_nil 0))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_nil 0)))))
static inline VALUE SD_50f89770c8596675(CTX *c, NODE *n);
static inline VALUE SD_4c2fcb57024ec3a0(CTX *c, NODE *n);
static VALUE
SD_7176f82fc02fc338(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_50f89770c8596675,
        n->u.node_seq.next,
        SD_4c2fcb57024ec3a0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_seq (node_var_declaration_global "Foo" (node_obj_class "Foo")) (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))))))) (node_seq (node_var_declaration_global "foo" (node_call (node_ident_global "Foo") 0 (node_nil 0))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_nil 0))))))
static inline VALUE SD_388523c6ef7f4643(CTX *c, NODE *n);
static inline VALUE SD_7176f82fc02fc338(CTX *c, NODE *n);
static VALUE
SD_c4d3ec8b2467d19(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_388523c6ef7f4643,
        n->u.node_seq.next,
        SD_7176f82fc02fc338
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_nil 0) (node_seq (node_seq (node_var_declaration_global "Foo" (node_obj_class "Foo")) (node_seq (node_method_declaration "method0" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method1" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method2" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method3" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method4" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method5" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method6" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method7" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method8" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method9" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method10" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method11" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method12" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method13" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method14" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method15" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method16" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method17" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method18" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method19" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method20" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method21" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method22" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method23" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method24" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method25" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method26" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method27" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_seq (node_method_declaration "method28" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")) (node_method_declaration "method29" (node_obj_closure (node_obj_function 0 (node_scope 1 (node_scope 0 (node_nil 0) (node_nil 0)) (node_nil 0)) 0) (node_nil 0)) (node_ident_global "Foo")))))))))))))))))))))))))))))))) (node_seq (node_var_declaration_global "foo" (node_call (node_ident_global "Foo") 0 (node_nil 0))) (node_seq (node_nil 0) (node_seq (node_var_declaration_global "i" (node_num 0)) (node_seq (node_while (node_lt (node_ident_global "i") (node_num 9000000)) (node_scope 0 (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method0" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method1" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method2" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method3" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method4" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method5" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method6" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method7" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method8" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method9" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method10" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method11" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method12" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method13" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method14" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method15" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method16" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method17" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method18" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method19" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method20" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method21" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method22" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method23" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method24" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method25" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method26" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method27" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method28" 0 (node_nil 0))) (node_seq (node_expr_stmt (node_invoke (node_ident_global "foo") "method29" 0 (node_nil 0))) (node_expr_stmt (node_assignment_global "i" (node_add (node_ident_global "i") (node_num 1)))))))))))))))))))))))))))))))))) (node_nil 0))) (node_nil 0)))))))
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static inline VALUE SD_c4d3ec8b2467d19(CTX *c, NODE *n);
static VALUE
SD_ae785fd5924aea5f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_41792e3d035d1de8,
        n->u.node_seq.next,
        SD_c4d3ec8b2467d19
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xae785fd5924aea5fLL,
     .dispatcher_name = "SD_ae785fd5924aea5f",
     .dispatcher      = SD_ae785fd5924aea5f,
    },
    { // Foo.method0
     .hash = 0x30f60a0f15bef135LL,
     .dispatcher_name = "SD_30f60a0f15bef135",
     .dispatcher      = SD_30f60a0f15bef135,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
