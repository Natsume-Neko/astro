// (node_obj_string "--- Test 1: Basic Call & Return ---")
static VALUE
SD_6f2407c494c18011(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "--- Test 1: Basic Call & Return ---"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "--- Test 1: Basic Call & Return ---"))
static inline VALUE SD_6f2407c494c18011(CTX *c, NODE *n);
static VALUE
SD_3c1c2ef752819538(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_6f2407c494c18011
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

// (node_add (node_ident_local 0) (node_ident_local 1))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_64b3b45578d0238(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_add(c, n, 
        n->u.node_add.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_add.rhs,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_add (node_ident_local 0) (node_ident_local 1)))
static inline VALUE SD_64b3b45578d0238(CTX *c, NODE *n);
static VALUE
SD_c0bff68b675c6eb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_64b3b45578d0238
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_return (node_add (node_ident_local 0) (node_ident_local 1))))
static inline VALUE SD_c0bff68b675c6eb(CTX *c, NODE *n);
static VALUE
SD_863856e24153578f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_c0bff68b675c6eb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 2 (node_scope 0 (node_return (node_add (node_ident_local 0) (node_ident_local 1)))))
static inline VALUE SD_863856e24153578f(CTX *c, NODE *n);
static VALUE
SD_84c6d506d9338a93(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_863856e24153578f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_add (node_ident_local 0) (node_ident_local 1))))))
static inline VALUE SD_84c6d506d9338a93(CTX *c, NODE *n);
static VALUE
SD_b9aaaeb582e28247(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        2,
        n->u.node_obj_function.body,
        SD_84c6d506d9338a93
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "add" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_add (node_ident_local 0) (node_ident_local 1)))))))
static inline VALUE SD_b9aaaeb582e28247(CTX *c, NODE *n);
static VALUE
SD_a90364653e51c01(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "add",
        n->u.node_var_declaration_global.init,
        SD_b9aaaeb582e28247
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "add")
static VALUE
SD_f8eda5feb21fff54(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "add"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 10)
static VALUE
SD_1f20ef6456e290c7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        10
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_num 10))
static inline VALUE SD_1f20ef6456e290c7(CTX *c, NODE *n);
static VALUE
SD_d3f6af5c2264980f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_1f20ef6456e290c7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 20)
static VALUE
SD_c953c2d1891558ec(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        20
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_num 20))
static inline VALUE SD_c953c2d1891558ec(CTX *c, NODE *n);
static VALUE
SD_264e6a5ffe0ef9a3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_c953c2d1891558ec
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 0 (node_num 10)) (node_args 1 (node_num 20)))
static inline VALUE SD_d3f6af5c2264980f(CTX *c, NODE *n);
static inline VALUE SD_264e6a5ffe0ef9a3(CTX *c, NODE *n);
static VALUE
SD_f12723bef36f8871(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_d3f6af5c2264980f,
        n->u.node_seq.next,
        SD_264e6a5ffe0ef9a3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "add") 2 (node_seq (node_args 0 (node_num 10)) (node_args 1 (node_num 20))))
static inline VALUE SD_f8eda5feb21fff54(CTX *c, NODE *n);
static inline VALUE SD_f12723bef36f8871(CTX *c, NODE *n);
static VALUE
SD_14235db18b968660(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_f8eda5feb21fff54,
        2,
        n->u.node_call.args,
        SD_f12723bef36f8871
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "add") 2 (node_seq (node_args 0 (node_num 10)) (node_args 1 (node_num 20)))))
static inline VALUE SD_14235db18b968660(CTX *c, NODE *n);
static VALUE
SD_d91c808a485a6f69(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_14235db18b968660
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "--- Test 2: Recursion ---")
static VALUE
SD_9ad39f915d2af7ec(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "--- Test 2: Recursion ---"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "--- Test 2: Recursion ---"))
static inline VALUE SD_9ad39f915d2af7ec(CTX *c, NODE *n);
static VALUE
SD_504c46aa1af61cd5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_9ad39f915d2af7ec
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

// (node_le (node_ident_local 0) (node_num 1))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_c8d004a81ce56dc3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_le(c, n, 
        n->u.node_le.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_le.rhs,
        SD_ef2d3a2c467c98a6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_num 1))
static inline VALUE SD_ef2d3a2c467c98a6(CTX *c, NODE *n);
static VALUE
SD_1b29f007a7442899(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_ef2d3a2c467c98a6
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

// (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0))
static inline VALUE SD_c8d004a81ce56dc3(CTX *c, NODE *n);
static inline VALUE SD_1b29f007a7442899(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_760fbe91dea3b86a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_c8d004a81ce56dc3,
        n->u.node_if.then_node,
        SD_1b29f007a7442899,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "factorial")
static VALUE
SD_ad94e67b209ee380(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "factorial"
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

// (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))
static inline VALUE SD_a4d9f19a7d5d72c6(CTX *c, NODE *n);
static VALUE
SD_4dbfac861b9fbe0e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_a4d9f19a7d5d72c6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))
static inline VALUE SD_ad94e67b209ee380(CTX *c, NODE *n);
static inline VALUE SD_4dbfac861b9fbe0e(CTX *c, NODE *n);
static VALUE
SD_9f5563f9c38201b8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_ad94e67b209ee380,
        1,
        n->u.node_call.args,
        SD_4dbfac861b9fbe0e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_9f5563f9c38201b8(CTX *c, NODE *n);
static VALUE
SD_3c0f526c71125e40(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_mul(c, n, 
        n->u.node_mul.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_mul.rhs,
        SD_9f5563f9c38201b8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))
static inline VALUE SD_3c0f526c71125e40(CTX *c, NODE *n);
static VALUE
SD_d6cfe84788ee62f3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_3c0f526c71125e40
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))
static inline VALUE SD_760fbe91dea3b86a(CTX *c, NODE *n);
static inline VALUE SD_d6cfe84788ee62f3(CTX *c, NODE *n);
static VALUE
SD_a98e75698b9303e0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_760fbe91dea3b86a,
        n->u.node_seq.next,
        SD_d6cfe84788ee62f3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))
static inline VALUE SD_a98e75698b9303e0(CTX *c, NODE *n);
static VALUE
SD_2bba28e17bb19294(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_a98e75698b9303e0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))
static inline VALUE SD_2bba28e17bb19294(CTX *c, NODE *n);
static VALUE
SD_2d60a8113089ffa5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_2bba28e17bb19294
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))
static inline VALUE SD_2d60a8113089ffa5(CTX *c, NODE *n);
static VALUE
SD_1bd24cf7c9455fe2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        1,
        n->u.node_obj_function.body,
        SD_2d60a8113089ffa5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "factorial" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))))
static inline VALUE SD_1bd24cf7c9455fe2(CTX *c, NODE *n);
static VALUE
SD_dc31f38e33d9498e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "factorial",
        n->u.node_var_declaration_global.init,
        SD_1bd24cf7c9455fe2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 5)
static VALUE
SD_8d390469e6e5155f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_num 5))
static inline VALUE SD_8d390469e6e5155f(CTX *c, NODE *n);
static VALUE
SD_25deba57b26713b7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_8d390469e6e5155f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5)))
static inline VALUE SD_ad94e67b209ee380(CTX *c, NODE *n);
static inline VALUE SD_25deba57b26713b7(CTX *c, NODE *n);
static VALUE
SD_b7767d2e54f96be3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_ad94e67b209ee380,
        1,
        n->u.node_call.args,
        SD_25deba57b26713b7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5))))
static inline VALUE SD_b7767d2e54f96be3(CTX *c, NODE *n);
static VALUE
SD_74a1a00912b988ea(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_b7767d2e54f96be3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "--- Test 3: Higher Order Functions ---")
static VALUE
SD_ca1db8f90e2a51ad(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "--- Test 3: Higher Order Functions ---"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "--- Test 3: Higher Order Functions ---"))
static inline VALUE SD_ca1db8f90e2a51ad(CTX *c, NODE *n);
static VALUE
SD_83065dc3cdf6a294(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_ca1db8f90e2a51ad
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_sub (node_ident_local 0) (node_ident_local 1))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_aac439c9ead6a41e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_sub(c, n, 
        n->u.node_sub.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_sub.rhs,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_sub (node_ident_local 0) (node_ident_local 1)))
static inline VALUE SD_aac439c9ead6a41e(CTX *c, NODE *n);
static VALUE
SD_a780f0e402a22511(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_aac439c9ead6a41e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))
static inline VALUE SD_a780f0e402a22511(CTX *c, NODE *n);
static VALUE
SD_2db4a47ff4a0b1e5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_a780f0e402a22511
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1)))))
static inline VALUE SD_2db4a47ff4a0b1e5(CTX *c, NODE *n);
static VALUE
SD_3d4298a16d86f0ed(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        2,
        n->u.node_scope.body,
        SD_2db4a47ff4a0b1e5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))
static inline VALUE SD_3d4298a16d86f0ed(CTX *c, NODE *n);
static VALUE
SD_e031630f6e8f2b99(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        2,
        n->u.node_obj_function.body,
        SD_3d4298a16d86f0ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1)))))))
static inline VALUE SD_e031630f6e8f2b99(CTX *c, NODE *n);
static VALUE
SD_94c3bc786c6a6239(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "subtract",
        n->u.node_var_declaration_global.init,
        SD_e031630f6e8f2b99
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_91e63ba1a674da36(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_e130827fd2f24ede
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

// (node_args 1 (node_ident_local 2))
static inline VALUE SD_6ad86f53a2b60719(CTX *c, NODE *n);
static VALUE
SD_45c91fdde46fab54(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_6ad86f53a2b60719
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2)))
static inline VALUE SD_91e63ba1a674da36(CTX *c, NODE *n);
static inline VALUE SD_45c91fdde46fab54(CTX *c, NODE *n);
static VALUE
SD_ac10a377cedab7e9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_91e63ba1a674da36,
        n->u.node_seq.next,
        SD_45c91fdde46fab54
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_ac10a377cedab7e9(CTX *c, NODE *n);
static VALUE
SD_c8761d14c951f37a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_ad99457c05bd9b02,
        2,
        n->u.node_call.args,
        SD_ac10a377cedab7e9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2)))))
static inline VALUE SD_c8761d14c951f37a(CTX *c, NODE *n);
static VALUE
SD_4256dd1f202ef5ad(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_c8761d14c951f37a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))
static inline VALUE SD_4256dd1f202ef5ad(CTX *c, NODE *n);
static VALUE
SD_b0c2b0b4d7146049(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_4256dd1f202ef5ad
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2)))))))
static inline VALUE SD_b0c2b0b4d7146049(CTX *c, NODE *n);
static VALUE
SD_d95131c018de9462(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        3,
        n->u.node_scope.body,
        SD_b0c2b0b4d7146049
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))
static inline VALUE SD_d95131c018de9462(CTX *c, NODE *n);
static VALUE
SD_b33c4d93ec18ffde(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        3,
        n->u.node_obj_function.body,
        SD_d95131c018de9462
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2)))))))))
static inline VALUE SD_b33c4d93ec18ffde(CTX *c, NODE *n);
static VALUE
SD_de4576a8af5190e6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "apply",
        n->u.node_var_declaration_global.init,
        SD_b33c4d93ec18ffde
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "apply")
static VALUE
SD_e8ae7175018da4af(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "apply"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_ident_global "add"))
static inline VALUE SD_f8eda5feb21fff54(CTX *c, NODE *n);
static VALUE
SD_b9a3d822475a09b8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_f8eda5feb21fff54
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_num 5))
static inline VALUE SD_8d390469e6e5155f(CTX *c, NODE *n);
static VALUE
SD_7ba8a436583ebd2e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_8d390469e6e5155f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 3)
static VALUE
SD_46d0ffe733329604(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 2 (node_num 3))
static inline VALUE SD_46d0ffe733329604(CTX *c, NODE *n);
static VALUE
SD_8eae41eadc9ede63(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        2,
        n->u.node_args.val,
        SD_46d0ffe733329604
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))
static inline VALUE SD_7ba8a436583ebd2e(CTX *c, NODE *n);
static inline VALUE SD_8eae41eadc9ede63(CTX *c, NODE *n);
static VALUE
SD_f545ab994ddc33e0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7ba8a436583ebd2e,
        n->u.node_seq.next,
        SD_8eae41eadc9ede63
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3))))
static inline VALUE SD_b9a3d822475a09b8(CTX *c, NODE *n);
static inline VALUE SD_f545ab994ddc33e0(CTX *c, NODE *n);
static VALUE
SD_158f9771bebcee2f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_b9a3d822475a09b8,
        n->u.node_seq.next,
        SD_f545ab994ddc33e0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))
static inline VALUE SD_e8ae7175018da4af(CTX *c, NODE *n);
static inline VALUE SD_158f9771bebcee2f(CTX *c, NODE *n);
static VALUE
SD_d661e9edbc3c548(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_e8ae7175018da4af,
        3,
        n->u.node_call.args,
        SD_158f9771bebcee2f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3))))))
static inline VALUE SD_d661e9edbc3c548(CTX *c, NODE *n);
static VALUE
SD_ded1c7999b8f2e71(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_d661e9edbc3c548
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "subtract")
static VALUE
SD_813b5d4f17c12629(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "subtract"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_ident_global "subtract"))
static inline VALUE SD_813b5d4f17c12629(CTX *c, NODE *n);
static VALUE
SD_31d10172fd3be36d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_813b5d4f17c12629
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 1 (node_num 10))
static inline VALUE SD_1f20ef6456e290c7(CTX *c, NODE *n);
static VALUE
SD_89909f2ca83b3186(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        1,
        n->u.node_args.val,
        SD_1f20ef6456e290c7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 4)
static VALUE
SD_7a167298d249d65f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 2 (node_num 4))
static inline VALUE SD_7a167298d249d65f(CTX *c, NODE *n);
static VALUE
SD_5d69f2987f899e18(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        2,
        n->u.node_args.val,
        SD_7a167298d249d65f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))
static inline VALUE SD_89909f2ca83b3186(CTX *c, NODE *n);
static inline VALUE SD_5d69f2987f899e18(CTX *c, NODE *n);
static VALUE
SD_141b1b1227683e32(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_89909f2ca83b3186,
        n->u.node_seq.next,
        SD_5d69f2987f899e18
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4))))
static inline VALUE SD_31d10172fd3be36d(CTX *c, NODE *n);
static inline VALUE SD_141b1b1227683e32(CTX *c, NODE *n);
static VALUE
SD_4daa8b45d21c5312(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_31d10172fd3be36d,
        n->u.node_seq.next,
        SD_141b1b1227683e32
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))
static inline VALUE SD_e8ae7175018da4af(CTX *c, NODE *n);
static inline VALUE SD_4daa8b45d21c5312(CTX *c, NODE *n);
static VALUE
SD_d5432262a43c2e6d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_e8ae7175018da4af,
        3,
        n->u.node_call.args,
        SD_4daa8b45d21c5312
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4))))))
static inline VALUE SD_d5432262a43c2e6d(CTX *c, NODE *n);
static VALUE
SD_96fccb556304c754(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_d5432262a43c2e6d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "--- Test 4: Mutual Recursion ---")
static VALUE
SD_f195de595b6132f2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "--- Test 4: Mutual Recursion ---"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "--- Test 4: Mutual Recursion ---"))
static inline VALUE SD_f195de595b6132f2(CTX *c, NODE *n);
static VALUE
SD_ba8e07621821c3db(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_f195de595b6132f2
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

// (node_eq (node_ident_local 0) (node_num 0))
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static inline VALUE SD_b3867d200d39cfd2(CTX *c, NODE *n);
static VALUE
SD_336186504b82ddd7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_eq(c, n, 
        n->u.node_eq.lhs,
        SD_ad99457c05bd9b02,
        n->u.node_eq.rhs,
        SD_b3867d200d39cfd2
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

// (node_return (node_bool true))
static inline VALUE SD_657efb9746c17b44(CTX *c, NODE *n);
static VALUE
SD_ed5f3e9aa6b94df7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_657efb9746c17b44
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0))
static inline VALUE SD_336186504b82ddd7(CTX *c, NODE *n);
static inline VALUE SD_ed5f3e9aa6b94df7(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_13929124cd03600c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_336186504b82ddd7,
        n->u.node_if.then_node,
        SD_ed5f3e9aa6b94df7,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "isOdd")
static VALUE
SD_2458ce1ff0b9defa(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "isOdd"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))
static inline VALUE SD_2458ce1ff0b9defa(CTX *c, NODE *n);
static inline VALUE SD_4dbfac861b9fbe0e(CTX *c, NODE *n);
static VALUE
SD_fb5cb11240dd5cc2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_2458ce1ff0b9defa,
        1,
        n->u.node_call.args,
        SD_4dbfac861b9fbe0e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))
static inline VALUE SD_fb5cb11240dd5cc2(CTX *c, NODE *n);
static VALUE
SD_1779491dd8a56c75(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_fb5cb11240dd5cc2
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))
static inline VALUE SD_13929124cd03600c(CTX *c, NODE *n);
static inline VALUE SD_1779491dd8a56c75(CTX *c, NODE *n);
static VALUE
SD_aa6d0246d8c3a82(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_13929124cd03600c,
        n->u.node_seq.next,
        SD_1779491dd8a56c75
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))
static inline VALUE SD_aa6d0246d8c3a82(CTX *c, NODE *n);
static VALUE
SD_889285bf99badb76(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_aa6d0246d8c3a82
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))
static inline VALUE SD_889285bf99badb76(CTX *c, NODE *n);
static VALUE
SD_80590d331280a087(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_889285bf99badb76
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))
static inline VALUE SD_80590d331280a087(CTX *c, NODE *n);
static VALUE
SD_b6ca21902b4bb800(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        1,
        n->u.node_obj_function.body,
        SD_80590d331280a087
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))
static inline VALUE SD_b6ca21902b4bb800(CTX *c, NODE *n);
static VALUE
SD_1d8253669b6582f6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "isEven",
        n->u.node_var_declaration_global.init,
        SD_b6ca21902b4bb800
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

// (node_return (node_bool false))
static inline VALUE SD_d89436937b0236a8(CTX *c, NODE *n);
static VALUE
SD_71b0f39e92fe8a9b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_d89436937b0236a8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0))
static inline VALUE SD_336186504b82ddd7(CTX *c, NODE *n);
static inline VALUE SD_71b0f39e92fe8a9b(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_c033768cb1a27f6e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_336186504b82ddd7,
        n->u.node_if.then_node,
        SD_71b0f39e92fe8a9b,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "isEven")
static VALUE
SD_49888c254b9813e9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "isEven"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))
static inline VALUE SD_49888c254b9813e9(CTX *c, NODE *n);
static inline VALUE SD_4dbfac861b9fbe0e(CTX *c, NODE *n);
static VALUE
SD_b2aef8ee8af687ea(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_49888c254b9813e9,
        1,
        n->u.node_call.args,
        SD_4dbfac861b9fbe0e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))
static inline VALUE SD_b2aef8ee8af687ea(CTX *c, NODE *n);
static VALUE
SD_5faf31c162c2595d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_b2aef8ee8af687ea
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))
static inline VALUE SD_c033768cb1a27f6e(CTX *c, NODE *n);
static inline VALUE SD_5faf31c162c2595d(CTX *c, NODE *n);
static VALUE
SD_6e53925abfc0368e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c033768cb1a27f6e,
        n->u.node_seq.next,
        SD_5faf31c162c2595d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))
static inline VALUE SD_6e53925abfc0368e(CTX *c, NODE *n);
static VALUE
SD_e4c1cbf03786a76a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_6e53925abfc0368e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))
static inline VALUE SD_e4c1cbf03786a76a(CTX *c, NODE *n);
static VALUE
SD_64687702ecbc948b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_e4c1cbf03786a76a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))
static inline VALUE SD_64687702ecbc948b(CTX *c, NODE *n);
static VALUE
SD_d2d5bbc00db7c404(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        1,
        n->u.node_obj_function.body,
        SD_64687702ecbc948b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))
static inline VALUE SD_d2d5bbc00db7c404(CTX *c, NODE *n);
static VALUE
SD_7808e73b09abf8fe(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "isOdd",
        n->u.node_var_declaration_global.init,
        SD_d2d5bbc00db7c404
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_num 4))
static inline VALUE SD_7a167298d249d65f(CTX *c, NODE *n);
static VALUE
SD_38fc2b88a68c52b7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_7a167298d249d65f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))
static inline VALUE SD_49888c254b9813e9(CTX *c, NODE *n);
static inline VALUE SD_38fc2b88a68c52b7(CTX *c, NODE *n);
static VALUE
SD_876979e101da12b3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_49888c254b9813e9,
        1,
        n->u.node_call.args,
        SD_38fc2b88a68c52b7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4))))
static inline VALUE SD_876979e101da12b3(CTX *c, NODE *n);
static VALUE
SD_44d29cdbc1a6e39a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_876979e101da12b3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))
static inline VALUE SD_2458ce1ff0b9defa(CTX *c, NODE *n);
static inline VALUE SD_38fc2b88a68c52b7(CTX *c, NODE *n);
static VALUE
SD_ee183010ffcaa9b9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_2458ce1ff0b9defa,
        1,
        n->u.node_call.args,
        SD_38fc2b88a68c52b7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4))))
static inline VALUE SD_ee183010ffcaa9b9(CTX *c, NODE *n);
static VALUE
SD_bf03d52bbf964a80(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_ee183010ffcaa9b9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "--- Test 5: Early Return ---")
static VALUE
SD_2dfcc9abb1d89d02(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "--- Test 5: Early Return ---"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "--- Test 5: Early Return ---"))
static inline VALUE SD_2dfcc9abb1d89d02(CTX *c, NODE *n);
static VALUE
SD_ff276c8c719879cb(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_2dfcc9abb1d89d02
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

// (node_lt (node_ident_local 1) (node_num 10))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static inline VALUE SD_1f20ef6456e290c7(CTX *c, NODE *n);
static VALUE
SD_f88785c5c0410e98(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_lt(c, n, 
        n->u.node_lt.lhs,
        SD_e130827fd2f24ede,
        n->u.node_lt.rhs,
        SD_1f20ef6456e290c7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_eq (node_ident_local 1) (node_ident_local 0))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static inline VALUE SD_ad99457c05bd9b02(CTX *c, NODE *n);
static VALUE
SD_9b014156c9b1a805(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_eq(c, n, 
        n->u.node_eq.lhs,
        SD_e130827fd2f24ede,
        n->u.node_eq.rhs,
        SD_ad99457c05bd9b02
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_ident_local 1))
static inline VALUE SD_e130827fd2f24ede(CTX *c, NODE *n);
static VALUE
SD_692ca7b22ace9251(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_e130827fd2f24ede
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0))
static inline VALUE SD_9b014156c9b1a805(CTX *c, NODE *n);
static inline VALUE SD_692ca7b22ace9251(CTX *c, NODE *n);
static inline VALUE SD_41792e3d035d1de8(CTX *c, NODE *n);
static VALUE
SD_4bef5b9a4e0daa2b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_if(c, n, 
        n->u.node_if.cond,
        SD_9b014156c9b1a805,
        n->u.node_if.then_node,
        SD_692ca7b22ace9251,
        n->u.node_if.else_node,
        SD_41792e3d035d1de8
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

// (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1)))))
static inline VALUE SD_4bef5b9a4e0daa2b(CTX *c, NODE *n);
static inline VALUE SD_5cc03dfc84c2744c(CTX *c, NODE *n);
static VALUE
SD_cee395fa301c33ee(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_4bef5b9a4e0daa2b,
        n->u.node_seq.next,
        SD_5cc03dfc84c2744c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))
static inline VALUE SD_cee395fa301c33ee(CTX *c, NODE *n);
static VALUE
SD_4551cf51c72aa28a(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_cee395fa301c33ee
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1)))))))
static inline VALUE SD_f88785c5c0410e98(CTX *c, NODE *n);
static inline VALUE SD_4551cf51c72aa28a(CTX *c, NODE *n);
static VALUE
SD_7270476ef594f4d3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_while(c, n, 
        n->u.node_while.cond,
        SD_f88785c5c0410e98,
        n->u.node_while.body,
        SD_4551cf51c72aa28a
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "Not Found")
static VALUE
SD_63f578b5423ae16d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "Not Found"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_return (node_obj_string "Not Found"))
static inline VALUE SD_63f578b5423ae16d(CTX *c, NODE *n);
static VALUE
SD_eed1b1f8db07e7a0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_return(c, n, 
        n->u.node_return.arg,
        SD_63f578b5423ae16d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))
static inline VALUE SD_7270476ef594f4d3(CTX *c, NODE *n);
static inline VALUE SD_eed1b1f8db07e7a0(CTX *c, NODE *n);
static VALUE
SD_4db87b9ad7b68444(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7270476ef594f4d3,
        n->u.node_seq.next,
        SD_eed1b1f8db07e7a0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found"))))
static inline VALUE SD_de0a6300ee9b66d0(CTX *c, NODE *n);
static inline VALUE SD_4db87b9ad7b68444(CTX *c, NODE *n);
static VALUE
SD_1628a14f249fcccd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_de0a6300ee9b66d0,
        n->u.node_seq.next,
        SD_4db87b9ad7b68444
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))
static inline VALUE SD_1628a14f249fcccd(CTX *c, NODE *n);
static VALUE
SD_36f320a399a7b26e(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_1628a14f249fcccd
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found"))))))
static inline VALUE SD_36f320a399a7b26e(CTX *c, NODE *n);
static VALUE
SD_d639a3cf129f9f8f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_36f320a399a7b26e
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))
static inline VALUE SD_d639a3cf129f9f8f(CTX *c, NODE *n);
static VALUE
SD_4ceb57342baabf08(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        1,
        n->u.node_obj_function.body,
        SD_d639a3cf129f9f8f
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found"))))))))
static inline VALUE SD_4ceb57342baabf08(CTX *c, NODE *n);
static VALUE
SD_4d2a4eacc150a62f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "findVal",
        n->u.node_var_declaration_global.init,
        SD_4ceb57342baabf08
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "findVal")
static VALUE
SD_f63e52736ddcfce1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "findVal"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))
static inline VALUE SD_f63e52736ddcfce1(CTX *c, NODE *n);
static inline VALUE SD_25deba57b26713b7(CTX *c, NODE *n);
static VALUE
SD_1adec35ac4ea74f4(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_f63e52736ddcfce1,
        1,
        n->u.node_call.args,
        SD_25deba57b26713b7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5))))
static inline VALUE SD_1adec35ac4ea74f4(CTX *c, NODE *n);
static VALUE
SD_d0596a5d82b681dd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_1adec35ac4ea74f4
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_num 99)
static VALUE
SD_1a8dd5679b267b6d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_num(c, n, 
        99
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_num 99))
static inline VALUE SD_1a8dd5679b267b6d(CTX *c, NODE *n);
static VALUE
SD_d803895979a0b5a1(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_1a8dd5679b267b6d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))
static inline VALUE SD_f63e52736ddcfce1(CTX *c, NODE *n);
static inline VALUE SD_d803895979a0b5a1(CTX *c, NODE *n);
static VALUE
SD_d73b945b032416ea(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_f63e52736ddcfce1,
        1,
        n->u.node_call.args,
        SD_d803895979a0b5a1
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99))))
static inline VALUE SD_d73b945b032416ea(CTX *c, NODE *n);
static VALUE
SD_94e4b95dc0ecffd3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_d73b945b032416ea
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "--- Test 6: Shadowing ---")
static VALUE
SD_4c87a6ec044eeea8(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "--- Test 6: Shadowing ---"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_obj_string "--- Test 6: Shadowing ---"))
static inline VALUE SD_4c87a6ec044eeea8(CTX *c, NODE *n);
static VALUE
SD_1b04fccc3120791(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_4c87a6ec044eeea8
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "global")
static VALUE
SD_aa2ceda7b01a18d9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "global"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "a" (node_obj_string "global"))
static inline VALUE SD_aa2ceda7b01a18d9(CTX *c, NODE *n);
static VALUE
SD_c0bf4f2e4d4aeac3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "a",
        n->u.node_var_declaration_global.init,
        SD_aa2ceda7b01a18d9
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

// (node_scope 0 (node_print (node_ident_local 0)))
static inline VALUE SD_7e82e8bcc5857bcb(CTX *c, NODE *n);
static VALUE
SD_f4b6bc1632431aaf(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        0,
        n->u.node_scope.body,
        SD_7e82e8bcc5857bcb
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_scope 1 (node_scope 0 (node_print (node_ident_local 0))))
static inline VALUE SD_f4b6bc1632431aaf(CTX *c, NODE *n);
static VALUE
SD_147d475cebf86040(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_scope(c, n, 
        1,
        n->u.node_scope.body,
        SD_f4b6bc1632431aaf
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))
static inline VALUE SD_147d475cebf86040(CTX *c, NODE *n);
static VALUE
SD_22eebaa72f3f879(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_function(c, n, 
        1,
        n->u.node_obj_function.body,
        SD_147d475cebf86040
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0))))))
static inline VALUE SD_22eebaa72f3f879(CTX *c, NODE *n);
static VALUE
SD_25609f743ebefc6b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_var_declaration_global(c, n, 
        "printScope",
        n->u.node_var_declaration_global.init,
        SD_22eebaa72f3f879
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "printScope")
static VALUE
SD_8082957376001a1c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "printScope"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_obj_string "local")
static VALUE
SD_139c60677ff53f3(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_obj_string(c, n, 
        "local"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_args 0 (node_obj_string "local"))
static inline VALUE SD_139c60677ff53f3(CTX *c, NODE *n);
static VALUE
SD_b1dff83a1d79dd5b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_args(c, n, 
        0,
        n->u.node_args.val,
        SD_139c60677ff53f3
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))
static inline VALUE SD_8082957376001a1c(CTX *c, NODE *n);
static inline VALUE SD_b1dff83a1d79dd5b(CTX *c, NODE *n);
static VALUE
SD_277163dc5bd19128(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_call(c, n, 
        n->u.node_call.callee,
        SD_8082957376001a1c,
        1,
        n->u.node_call.args,
        SD_b1dff83a1d79dd5b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local"))))
static inline VALUE SD_277163dc5bd19128(CTX *c, NODE *n);
static VALUE
SD_9300021e37b727b2(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_expr_stmt(c, n, 
        n->u.node_expr_stmt.expr,
        SD_277163dc5bd19128
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_ident_global "a")
static VALUE
SD_20858ecd3348f99c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_ident_global(c, n, 
        "a"
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_print (node_ident_global "a"))
static inline VALUE SD_20858ecd3348f99c(CTX *c, NODE *n);
static VALUE
SD_edbeb7eff0081aa5(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_print(c, n, 
        n->u.node_print.arg,
        SD_20858ecd3348f99c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))
static inline VALUE SD_9300021e37b727b2(CTX *c, NODE *n);
static inline VALUE SD_edbeb7eff0081aa5(CTX *c, NODE *n);
static VALUE
SD_9aa9ba7d7f833716(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_9300021e37b727b2,
        n->u.node_seq.next,
        SD_edbeb7eff0081aa5
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))
static inline VALUE SD_25609f743ebefc6b(CTX *c, NODE *n);
static inline VALUE SD_9aa9ba7d7f833716(CTX *c, NODE *n);
static VALUE
SD_c5434929e6133fc0(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_25609f743ebefc6b,
        n->u.node_seq.next,
        SD_9aa9ba7d7f833716
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))
static inline VALUE SD_c0bf4f2e4d4aeac3(CTX *c, NODE *n);
static inline VALUE SD_c5434929e6133fc0(CTX *c, NODE *n);
static VALUE
SD_c5a055f2112b5bc9(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_c0bf4f2e4d4aeac3,
        n->u.node_seq.next,
        SD_c5434929e6133fc0
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))
static inline VALUE SD_1b04fccc3120791(CTX *c, NODE *n);
static inline VALUE SD_c5a055f2112b5bc9(CTX *c, NODE *n);
static VALUE
SD_c32978b70559d01d(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1b04fccc3120791,
        n->u.node_seq.next,
        SD_c5a055f2112b5bc9
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))
static inline VALUE SD_94e4b95dc0ecffd3(CTX *c, NODE *n);
static inline VALUE SD_c32978b70559d01d(CTX *c, NODE *n);
static VALUE
SD_42ba965d76943777(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_94e4b95dc0ecffd3,
        n->u.node_seq.next,
        SD_c32978b70559d01d
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))
static inline VALUE SD_d0596a5d82b681dd(CTX *c, NODE *n);
static inline VALUE SD_42ba965d76943777(CTX *c, NODE *n);
static VALUE
SD_fa3bae2dbf206232(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_d0596a5d82b681dd,
        n->u.node_seq.next,
        SD_42ba965d76943777
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))
static inline VALUE SD_4d2a4eacc150a62f(CTX *c, NODE *n);
static inline VALUE SD_fa3bae2dbf206232(CTX *c, NODE *n);
static VALUE
SD_f99cb481e05b560c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_4d2a4eacc150a62f,
        n->u.node_seq.next,
        SD_fa3bae2dbf206232
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))
static inline VALUE SD_ff276c8c719879cb(CTX *c, NODE *n);
static inline VALUE SD_f99cb481e05b560c(CTX *c, NODE *n);
static VALUE
SD_fb039f38a1d14b30(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ff276c8c719879cb,
        n->u.node_seq.next,
        SD_f99cb481e05b560c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))
static inline VALUE SD_bf03d52bbf964a80(CTX *c, NODE *n);
static inline VALUE SD_fb039f38a1d14b30(CTX *c, NODE *n);
static VALUE
SD_1dd0fc987eba9090(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_bf03d52bbf964a80,
        n->u.node_seq.next,
        SD_fb039f38a1d14b30
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))
static inline VALUE SD_44d29cdbc1a6e39a(CTX *c, NODE *n);
static inline VALUE SD_1dd0fc987eba9090(CTX *c, NODE *n);
static VALUE
SD_4e063fe27404857c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_44d29cdbc1a6e39a,
        n->u.node_seq.next,
        SD_1dd0fc987eba9090
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))))
static inline VALUE SD_7808e73b09abf8fe(CTX *c, NODE *n);
static inline VALUE SD_4e063fe27404857c(CTX *c, NODE *n);
static VALUE
SD_b78684e4dbab62e6(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_7808e73b09abf8fe,
        n->u.node_seq.next,
        SD_4e063fe27404857c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))))
static inline VALUE SD_1d8253669b6582f6(CTX *c, NODE *n);
static inline VALUE SD_b78684e4dbab62e6(CTX *c, NODE *n);
static VALUE
SD_b7b7e6e8f3c6edc7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_1d8253669b6582f6,
        n->u.node_seq.next,
        SD_b78684e4dbab62e6
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))))))
static inline VALUE SD_ba8e07621821c3db(CTX *c, NODE *n);
static inline VALUE SD_b7b7e6e8f3c6edc7(CTX *c, NODE *n);
static VALUE
SD_f6fec8d313396204(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ba8e07621821c3db,
        n->u.node_seq.next,
        SD_b7b7e6e8f3c6edc7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))))))
static inline VALUE SD_96fccb556304c754(CTX *c, NODE *n);
static inline VALUE SD_f6fec8d313396204(CTX *c, NODE *n);
static VALUE
SD_f789be9cc933ca89(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_96fccb556304c754,
        n->u.node_seq.next,
        SD_f6fec8d313396204
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))))))))
static inline VALUE SD_ded1c7999b8f2e71(CTX *c, NODE *n);
static inline VALUE SD_f789be9cc933ca89(CTX *c, NODE *n);
static VALUE
SD_c0d384b32ea87da7(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_ded1c7999b8f2e71,
        n->u.node_seq.next,
        SD_f789be9cc933ca89
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))))))))
static inline VALUE SD_de4576a8af5190e6(CTX *c, NODE *n);
static inline VALUE SD_c0d384b32ea87da7(CTX *c, NODE *n);
static VALUE
SD_b63e1893473b41b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_de4576a8af5190e6,
        n->u.node_seq.next,
        SD_c0d384b32ea87da7
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))))))))))
static inline VALUE SD_94c3bc786c6a6239(CTX *c, NODE *n);
static inline VALUE SD_b63e1893473b41b(CTX *c, NODE *n);
static VALUE
SD_7aaf6844949ce02c(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_94c3bc786c6a6239,
        n->u.node_seq.next,
        SD_b63e1893473b41b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "--- Test 3: Higher Order Functions ---")) (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))))))))))
static inline VALUE SD_83065dc3cdf6a294(CTX *c, NODE *n);
static inline VALUE SD_7aaf6844949ce02c(CTX *c, NODE *n);
static VALUE
SD_e53a5569f86938ed(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_83065dc3cdf6a294,
        n->u.node_seq.next,
        SD_7aaf6844949ce02c
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_obj_string "--- Test 3: Higher Order Functions ---")) (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))))))))))))
static inline VALUE SD_74a1a00912b988ea(CTX *c, NODE *n);
static inline VALUE SD_e53a5569f86938ed(CTX *c, NODE *n);
static VALUE
SD_586b0e5807e8b862(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_74a1a00912b988ea,
        n->u.node_seq.next,
        SD_e53a5569f86938ed
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "factorial" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))) (node_seq (node_print (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_obj_string "--- Test 3: Higher Order Functions ---")) (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))))))))))))
static inline VALUE SD_dc31f38e33d9498e(CTX *c, NODE *n);
static inline VALUE SD_586b0e5807e8b862(CTX *c, NODE *n);
static VALUE
SD_b9e674b73ae49d99(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_dc31f38e33d9498e,
        n->u.node_seq.next,
        SD_586b0e5807e8b862
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "--- Test 2: Recursion ---")) (node_seq (node_var_declaration_global "factorial" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))) (node_seq (node_print (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_obj_string "--- Test 3: Higher Order Functions ---")) (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))))))))))))))
static inline VALUE SD_504c46aa1af61cd5(CTX *c, NODE *n);
static inline VALUE SD_b9e674b73ae49d99(CTX *c, NODE *n);
static VALUE
SD_5c1622ce96e408fd(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_504c46aa1af61cd5,
        n->u.node_seq.next,
        SD_b9e674b73ae49d99
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_call (node_ident_global "add") 2 (node_seq (node_args 0 (node_num 10)) (node_args 1 (node_num 20))))) (node_seq (node_print (node_obj_string "--- Test 2: Recursion ---")) (node_seq (node_var_declaration_global "factorial" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))) (node_seq (node_print (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_obj_string "--- Test 3: Higher Order Functions ---")) (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))))))))))))))
static inline VALUE SD_d91c808a485a6f69(CTX *c, NODE *n);
static inline VALUE SD_5c1622ce96e408fd(CTX *c, NODE *n);
static VALUE
SD_f009a1e9c08a12b(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_d91c808a485a6f69,
        n->u.node_seq.next,
        SD_5c1622ce96e408fd
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_var_declaration_global "add" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_add (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_print (node_call (node_ident_global "add") 2 (node_seq (node_args 0 (node_num 10)) (node_args 1 (node_num 20))))) (node_seq (node_print (node_obj_string "--- Test 2: Recursion ---")) (node_seq (node_var_declaration_global "factorial" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))) (node_seq (node_print (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_obj_string "--- Test 3: Higher Order Functions ---")) (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a")))))))))))))))))))))))))
static inline VALUE SD_a90364653e51c01(CTX *c, NODE *n);
static inline VALUE SD_f009a1e9c08a12b(CTX *c, NODE *n);
static VALUE
SD_401d9b877fbc808(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_a90364653e51c01,
        n->u.node_seq.next,
        SD_f009a1e9c08a12b
    );
    dispatch_info(c, n, true);
    return v;
}

// (node_seq (node_print (node_obj_string "--- Test 1: Basic Call & Return ---")) (node_seq (node_var_declaration_global "add" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_add (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_print (node_call (node_ident_global "add") 2 (node_seq (node_args 0 (node_num 10)) (node_args 1 (node_num 20))))) (node_seq (node_print (node_obj_string "--- Test 2: Recursion ---")) (node_seq (node_var_declaration_global "factorial" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_le (node_ident_local 0) (node_num 1)) (node_return (node_num 1)) (node_nil 0)) (node_return (node_mul (node_ident_local 0) (node_call (node_ident_global "factorial") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1))))))))))) (node_seq (node_print (node_call (node_ident_global "factorial") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_obj_string "--- Test 3: Higher Order Functions ---")) (node_seq (node_var_declaration_global "subtract" (node_obj_function 2 (node_scope 2 (node_scope 0 (node_return (node_sub (node_ident_local 0) (node_ident_local 1))))))) (node_seq (node_var_declaration_global "apply" (node_obj_function 3 (node_scope 3 (node_scope 0 (node_return (node_call (node_ident_local 0) 2 (node_seq (node_args 0 (node_ident_local 1)) (node_args 1 (node_ident_local 2))))))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "add")) (node_seq (node_args 1 (node_num 5)) (node_args 2 (node_num 3)))))) (node_seq (node_print (node_call (node_ident_global "apply") 3 (node_seq (node_args 0 (node_ident_global "subtract")) (node_seq (node_args 1 (node_num 10)) (node_args 2 (node_num 4)))))) (node_seq (node_print (node_obj_string "--- Test 4: Mutual Recursion ---")) (node_seq (node_var_declaration_global "isEven" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool true)) (node_nil 0)) (node_return (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_var_declaration_global "isOdd" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 0) (node_num 0)) (node_return (node_bool false)) (node_nil 0)) (node_return (node_call (node_ident_global "isEven") 1 (node_args 0 (node_sub (node_ident_local 0) (node_num 1)))))))))) (node_seq (node_print (node_call (node_ident_global "isEven") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_call (node_ident_global "isOdd") 1 (node_args 0 (node_num 4)))) (node_seq (node_print (node_obj_string "--- Test 5: Early Return ---")) (node_seq (node_var_declaration_global "findVal" (node_obj_function 1 (node_scope 1 (node_scope 1 (node_seq (node_var_declaration_local 1 (node_num 0)) (node_seq (node_while (node_lt (node_ident_local 1) (node_num 10)) (node_scope 0 (node_seq (node_if (node_eq (node_ident_local 1) (node_ident_local 0)) (node_return (node_ident_local 1)) (node_nil 0)) (node_expr_stmt (node_assignment_local 1 (node_add (node_ident_local 1) (node_num 1))))))) (node_return (node_obj_string "Not Found")))))))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 5)))) (node_seq (node_print (node_call (node_ident_global "findVal") 1 (node_args 0 (node_num 99)))) (node_seq (node_print (node_obj_string "--- Test 6: Shadowing ---")) (node_seq (node_var_declaration_global "a" (node_obj_string "global")) (node_seq (node_var_declaration_global "printScope" (node_obj_function 1 (node_scope 1 (node_scope 0 (node_print (node_ident_local 0)))))) (node_seq (node_expr_stmt (node_call (node_ident_global "printScope") 1 (node_args 0 (node_obj_string "local")))) (node_print (node_ident_global "a"))))))))))))))))))))))))))
static inline VALUE SD_3c1c2ef752819538(CTX *c, NODE *n);
static inline VALUE SD_401d9b877fbc808(CTX *c, NODE *n);
static VALUE
SD_c137162b0801e0f(CTX * restrict c,  NODE * restrict n)
{
    dispatch_info(c, n, false);
    VALUE v = EVAL_node_seq(c, n, 
        n->u.node_seq.head,
        SD_3c1c2ef752819538,
        n->u.node_seq.next,
        SD_401d9b877fbc808
    );
    dispatch_info(c, n, true);
    return v;
}

struct specialized_code sc_entries[] = {
    { // main
     .hash = 0xc137162b0801e0fLL,
     .dispatcher_name = "SD_c137162b0801e0f",
     .dispatcher      = SD_c137162b0801e0f,
    },
    { // add
     .hash = 0x84c6d506d9338a93LL,
     .dispatcher_name = "SD_84c6d506d9338a93",
     .dispatcher      = SD_84c6d506d9338a93,
    },
    { // factorial
     .hash = 0x2d60a8113089ffa5LL,
     .dispatcher_name = "SD_2d60a8113089ffa5",
     .dispatcher      = SD_2d60a8113089ffa5,
    },
    { // subtract
     .hash = 0x3d4298a16d86f0edLL,
     .dispatcher_name = "SD_3d4298a16d86f0ed",
     .dispatcher      = SD_3d4298a16d86f0ed,
    },
    { // apply
     .hash = 0xd95131c018de9462LL,
     .dispatcher_name = "SD_d95131c018de9462",
     .dispatcher      = SD_d95131c018de9462,
    },
    { // isEven
     .hash = 0x80590d331280a087LL,
     .dispatcher_name = "SD_80590d331280a087",
     .dispatcher      = SD_80590d331280a087,
    },
    { // isOdd
     .hash = 0x64687702ecbc948bLL,
     .dispatcher_name = "SD_64687702ecbc948b",
     .dispatcher      = SD_64687702ecbc948b,
    },
    { // findVal
     .hash = 0xd639a3cf129f9f8fLL,
     .dispatcher_name = "SD_d639a3cf129f9f8f",
     .dispatcher      = SD_d639a3cf129f9f8f,
    },
    { // printScope
     .hash = 0x147d475cebf86040LL,
     .dispatcher_name = "SD_147d475cebf86040",
     .dispatcher      = SD_147d475cebf86040,
    },
};

#define NODE_SPECIALIZED_INCLUDED 1
