	.p2align	4                               # -- Begin function SD_54265babd98e6912
	.type	SD_54265babd98e6912,@function
SD_54265babd98e6912:                    # @SD_54265babd98e6912
.Lfunc_begin72:
	.cfi_startproc
# %bb.0:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_6342cd605910c428:c <- $rdi
	#DEBUG_VALUE: EVAL_node_var_declaration_local:c <- $rdi
	#DEBUG_VALUE: EVAL_node_var_declaration_local:index <- 0
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 0 64] 100000000
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 64 32] 0
	.loc	14 41 24 prologue_end           # ./node_eval.c:41:24 @[ ./node_specialized.c:19:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:182:15 ] ] ]
	movl	$0, 24(%rdi)
	movl	$100000000, %ecx                # imm = 0x5F5E100
.Ltmp2000:
	#DEBUG_VALUE: SD_6342cd605910c428:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_6342cd605910c428:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ident_local:index <- 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 0 64] 100000000
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 64 32] 2
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_constu 31, DW_OP_shr, DW_OP_constu 1, DW_OP_and, DW_OP_constu 18446744073709551615, DW_OP_xor, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] 100000000
	.loc	14 0 24 is_stmt 0               # ./node_eval.c:0:24
	movl	$4294967295, %eax               # imm = 0xFFFFFFFF
.Ltmp2001:
	.p2align	4
.LBB72_1:                               # =>This Inner Loop Header: Depth=1
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 64 32] 2
	#DEBUG_VALUE: SD_e7cd09efa70cb088:c <- $rdi
	#DEBUG_VALUE: SD_e7cd09efa70cb088:n <- undef
	#DEBUG_VALUE: EVAL_node_expr_stmt:c <- $rdi
	#DEBUG_VALUE: EVAL_node_expr_stmt:n <- undef
	#DEBUG_VALUE: EVAL_node_expr_stmt:expr <- undef
	#DEBUG_VALUE: EVAL_node_expr_stmt:expr_dispatcher <- undef
	#DEBUG_VALUE: SD_942c6dabcb47080e:c <- $rdi
	#DEBUG_VALUE: SD_942c6dabcb47080e:n <- undef
	#DEBUG_VALUE: EVAL_node_assignment_local:c <- $rdi
	#DEBUG_VALUE: EVAL_node_assignment_local:n <- undef
	#DEBUG_VALUE: EVAL_node_assignment_local:index <- 0
	#DEBUG_VALUE: EVAL_node_assignment_local:value <- undef
	#DEBUG_VALUE: EVAL_node_assignment_local:value_dispatcher <- undef
	#DEBUG_VALUE: SD_a4d9f19a7d5d72c6:c <- $rdi
	#DEBUG_VALUE: SD_a4d9f19a7d5d72c6:n <- undef
	#DEBUG_VALUE: EVAL_node_sub:c <- $rdi
	#DEBUG_VALUE: EVAL_node_sub:n <- undef
	#DEBUG_VALUE: EVAL_node_sub:lhs <- undef
	#DEBUG_VALUE: EVAL_node_sub:lhs_dispatcher <- undef
	#DEBUG_VALUE: EVAL_node_sub:rhs <- undef
	#DEBUG_VALUE: EVAL_node_sub:rhs_dispatcher <- undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:index <- 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 96 32] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: EVAL_node_sub:l_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_sub:r_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_sub:r_val <- [DW_OP_LLVM_fragment 0 64] 1
	#DEBUG_VALUE: EVAL_node_sub:l_val <- [DW_OP_LLVM_fragment 0 64] $rcx
	.loc	14 249 42 is_stmt 1             # ./node_eval.c:249:42 @[ ./node_specialized.c:88:15 @[ ./node_eval.c:208:23 @[ ./node_specialized.c:104:15 @[ ./node_eval.c:126:5 @[ ./node_specialized.c:119:15 @[ ./node_eval.c:84:9 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ] ] ] ] ]
	movq	%rcx, %rdx
	addq	%rax, %rdx
	.loc	14 249 19 is_stmt 0             # ./node_eval.c:249:19 @[ ./node_specialized.c:88:15 @[ ./node_eval.c:208:23 @[ ./node_specialized.c:104:15 @[ ./node_eval.c:126:5 @[ ./node_specialized.c:119:15 @[ ./node_eval.c:84:9 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ] ] ] ] ]
	movl	%edx, %ecx
.Ltmp2002:
	#DEBUG_VALUE: SD_a4d9f19a7d5d72c6:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_a4d9f19a7d5d72c6:v <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_constu 4294967295, DW_OP_and, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: SD_942c6dabcb47080e:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_942c6dabcb47080e:v <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_ad99457c05bd9b02:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:index <- 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 96 32] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 64 32] 2
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 96 32] undef
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_constu 31, DW_OP_shr, DW_OP_constu 18446744073709551615, DW_OP_xor, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	.loc	14 83 27 is_stmt 1              # ./node_eval.c:83:27 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ]
	testl	%edx, %edx
	.loc	14 83 5 is_stmt 0               # ./node_eval.c:83:5 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ]
	jns	.LBB72_1
.Ltmp2003:
# %bb.2:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 64 32] 2
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_constu 31, DW_OP_shr, DW_OP_constu 18446744073709551615, DW_OP_xor, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	#DEBUG_VALUE: SD_e7cd09efa70cb088:c <- $rdi
	#DEBUG_VALUE: EVAL_node_expr_stmt:c <- $rdi
	#DEBUG_VALUE: SD_942c6dabcb47080e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_assignment_local:c <- $rdi
	#DEBUG_VALUE: EVAL_node_assignment_local:index <- 0
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_constu 4294967295, DW_OP_and, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 64 32] 3
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
.Ltmp2004:
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_LLVM_fragment 0 64] $ecx
	.loc	14 0 0                          # ./node_eval.c:0 @[ ./node_specialized.c:104:15 @[ ./node_eval.c:126:5 @[ ./node_specialized.c:119:15 @[ ./node_eval.c:84:9 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ] ] ]
	movq	%rcx, 16(%rdi)
.Ltmp2005:
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_7e82e8bcc5857bcb:c <- $rdi
	#DEBUG_VALUE: SD_7e82e8bcc5857bcb:n <- undef
	#DEBUG_VALUE: EVAL_node_print:c <- $rdi
	#DEBUG_VALUE: EVAL_node_print:n <- undef
	#DEBUG_VALUE: EVAL_node_print:arg <- undef
	#DEBUG_VALUE: EVAL_node_print:arg_dispatcher <- undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:index <- 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 96 32] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: EVAL_node_print:arg_val <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: EVAL_node_print:arg_val <- [DW_OP_LLVM_fragment 64 32] 0
	.loc	14 102 9 is_stmt 1              # ./node_eval.c:102:9 @[ ./node_specialized.c:150:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ]
	leaq	.L.str.91(%rip), %rdi
.Ltmp2006:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- [DW_OP_LLVM_entry_value 1] $rdi
                                        # kill: def $edx killed $edx killed $rdx
	xorl	%eax, %eax
	callq	_ZL6printfPKcU17pass_object_size1z
.Ltmp2007:
	#DEBUG_VALUE: SD_7e82e8bcc5857bcb:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_7e82e8bcc5857bcb:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_321922288f0128:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_321922288f0128:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_54265babd98e6912:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_54265babd98e6912:v <- [DW_OP_LLVM_fragment 64 32] 3
	.loc	2 189 5                         # ./node_specialized.c:189:5
	xorl	%eax, %eax
	movl	$3, %edx
	.loc	2 189 5 epilogue_begin is_stmt 0 # ./node_specialized.c:189:5
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	xorl	%ecx, %ecx
	xorl	%edi, %edi
	retq
.Ltmp2008:
.Lfunc_end72:
	.size	SD_54265babd98e6912, .Lfunc_end72-SD_54265babd98e6912
	.cfi_endproc
                                        # -- End function