SD_54265babd98e6912:                    # @SD_54265babd98e6912
.Lfunc_begin72:
	.loc	2 180 0                         # ./node_specialized.c:180:0
	.cfi_startproc
# %bb.0:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: SD_54265babd98e6912:n <- $rsi
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
.Ltmp2000:
	.loc	2 183 23 prologue_end           # ./node_specialized.c:183:23
	movq	48(%rsi), %rax
.Ltmp2001:
	#DEBUG_VALUE: EVAL_node_seq:head <- $rax
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_6342cd605910c428:c <- $rdi
	#DEBUG_VALUE: SD_6342cd605910c428:n <- $rax
	#DEBUG_VALUE: EVAL_node_var_declaration_local:c <- $rdi
	#DEBUG_VALUE: EVAL_node_var_declaration_local:index <- 0
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init <- undef
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 96 32] 0
	.loc	14 40 9                         # ./node_eval.c:40:9 @[ ./node_specialized.c:19:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:182:15 ] ] ]
	xorl	%ecx, %ecx
	cmpq	$0, 56(%rax)
	sete	%cl
	leal	(%rcx,%rcx,2), %eax
.Ltmp2002:
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 64 32] $eax
	#DEBUG_VALUE: SD_6342cd605910c428:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_6342cd605910c428:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:l_val <- [DW_OP_LLVM_fragment 64 32] $eax
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 0 64] undef
	.loc	14 43 24                        # ./node_eval.c:43:24 @[ ./node_specialized.c:19:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:182:15 ] ] ]
	movl	%eax, 24(%rdi)
	movl	$0, 28(%rdi)
.Ltmp2003:
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
	#DEBUG_VALUE: SD_2d838b2fd10f7535:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ident_local:index <- 0
	#DEBUG_VALUE: EVAL_node_ge:r_val <- [DW_OP_LLVM_fragment 64 32] 0
	.loc	14 384 27                       # ./node_eval.c:384:27 @[ ./node_specialized.c:59:15 @[ ./node_eval.c:80:22 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ]
	je	.LBB72_4
.Ltmp2004:
# %bb.1:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: SD_54265babd98e6912:n <- $rsi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_6342cd605910c428:c <- $rdi
	#DEBUG_VALUE: EVAL_node_var_declaration_local:c <- $rdi
	#DEBUG_VALUE: EVAL_node_var_declaration_local:index <- 0
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 64 32] $eax
	#DEBUG_VALUE: EVAL_node_var_declaration_local:init_val <- [DW_OP_LLVM_fragment 96 32] 0
	#DEBUG_VALUE: SD_6342cd605910c428:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_6342cd605910c428:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:l_val <- [DW_OP_LLVM_fragment 64 32] $eax
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
	#DEBUG_VALUE: SD_2d838b2fd10f7535:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:r_val <- [DW_OP_LLVM_fragment 64 32] 0
	.loc	14 0 27 is_stmt 0               # ./node_eval.c:0:27
	movl	$100000000, %ecx                # imm = 0x5F5E100
	movl	$4294967295, %eax               # imm = 0xFFFFFFFF
.Ltmp2005:
	.p2align	4
.LBB72_2:                               # =>This Inner Loop Header: Depth=1
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: SD_54265babd98e6912:n <- $rsi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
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
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 96 32] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: EVAL_node_sub:r_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_sub:r_val <- [DW_OP_LLVM_fragment 0 64] 1
	#DEBUG_VALUE: EVAL_node_sub:l_val <- [DW_OP_LLVM_fragment 0 64] $rcx
	.loc	14 251 42 is_stmt 1             # ./node_eval.c:251:42 @[ ./node_specialized.c:88:15 @[ ./node_eval.c:210:23 @[ ./node_specialized.c:104:15 @[ ./node_eval.c:128:5 @[ ./node_specialized.c:119:15 @[ ./node_eval.c:86:9 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ] ] ] ] ]
	movq	%rcx, %rdx
	addq	%rax, %rdx
	.loc	14 251 19 is_stmt 0             # ./node_eval.c:251:19 @[ ./node_specialized.c:88:15 @[ ./node_eval.c:210:23 @[ ./node_specialized.c:104:15 @[ ./node_eval.c:128:5 @[ ./node_specialized.c:119:15 @[ ./node_eval.c:86:9 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ] ] ] ] ]
	movl	%edx, %ecx
.Ltmp2006:
	#DEBUG_VALUE: SD_a4d9f19a7d5d72c6:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_a4d9f19a7d5d72c6:v <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_constu 4294967295, DW_OP_and, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: SD_942c6dabcb47080e:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_942c6dabcb47080e:v <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: SD_2d838b2fd10f7535:n <- undef
	#DEBUG_VALUE: EVAL_node_ge:n <- undef
	#DEBUG_VALUE: EVAL_node_ge:lhs <- undef
	#DEBUG_VALUE: EVAL_node_ge:lhs_dispatcher <- undef
	#DEBUG_VALUE: EVAL_node_ge:rhs <- undef
	#DEBUG_VALUE: EVAL_node_ge:rhs_dispatcher <- undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:n <- undef
	#DEBUG_VALUE: EVAL_node_ident_local:index <- 0
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 96 32] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_ad99457c05bd9b02:v <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: EVAL_node_ge:r_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: EVAL_node_ge:r_val <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_2d838b2fd10f7535:v <- [DW_OP_LLVM_fragment 0 64] undef
	#DEBUG_VALUE: SD_2d838b2fd10f7535:v <- [DW_OP_LLVM_fragment 64 32] 2
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 64 32] 2
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 96 32] undef
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_constu 31, DW_OP_shr, DW_OP_constu 18446744073709551615, DW_OP_xor, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	.loc	14 85 27 is_stmt 1              # ./node_eval.c:85:27 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ]
	testl	%edx, %edx
	#DEBUG_VALUE: EVAL_node_sub:l_val <- [DW_OP_LLVM_fragment 64 32] undef
.Ltmp2007:
	#DEBUG_VALUE: EVAL_node_ident_local:val <- [DW_OP_LLVM_fragment 64 32] undef
	#DEBUG_VALUE: EVAL_node_ge:l_val <- [DW_OP_LLVM_fragment 64 32] undef
	.loc	14 85 5 is_stmt 0               # ./node_eval.c:85:5 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ]
	jns	.LBB72_2
.Ltmp2008:
# %bb.3:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: SD_54265babd98e6912:n <- $rsi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
	#DEBUG_VALUE: SD_e7cd09efa70cb088:c <- $rdi
	#DEBUG_VALUE: EVAL_node_expr_stmt:c <- $rdi
	#DEBUG_VALUE: SD_942c6dabcb47080e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_assignment_local:c <- $rdi
	#DEBUG_VALUE: EVAL_node_assignment_local:index <- 0
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_constu 4294967295, DW_OP_and, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_LLVM_fragment 64 32] 0
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 0 64] 0
	#DEBUG_VALUE: SD_e7cd09efa70cb088:v <- [DW_OP_LLVM_fragment 64 32] 3
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_LLVM_fragment 64 32] 2
	#DEBUG_VALUE: EVAL_node_while:cond_val <- [DW_OP_constu 31, DW_OP_shr, DW_OP_constu 18446744073709551615, DW_OP_xor, DW_OP_stack_value, DW_OP_LLVM_fragment 0 64] $rdx
	#DEBUG_VALUE: EVAL_node_assignment_local:value_val <- [DW_OP_LLVM_fragment 0 64] $ecx
	.loc	14 0 0                          # ./node_eval.c:0 @[ ./node_specialized.c:104:15 @[ ./node_eval.c:128:5 @[ ./node_specialized.c:119:15 @[ ./node_eval.c:86:9 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ] ] ]
	movq	%rcx, 16(%rdi)
.Ltmp2009:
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
	.loc	14 104 9 is_stmt 1              # ./node_eval.c:104:9 @[ ./node_specialized.c:150:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ]
	leaq	.L.str.91(%rip), %rdi
.Ltmp2010:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- [DW_OP_LLVM_entry_value 1] $rdi
                                        # kill: def $edx killed $edx killed $rdx
	xorl	%eax, %eax
	callq	_ZL6printfPKcU17pass_object_size1z
.Ltmp2011:
	#DEBUG_VALUE: SD_54265babd98e6912:n <- [DW_OP_LLVM_entry_value 1] $rsi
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
	xorl	%esi, %esi
	retq
.Ltmp2012:
.LBB72_4:
	.cfi_def_cfa %rbp, 16
	#DEBUG_VALUE: SD_54265babd98e6912:c <- $rdi
	#DEBUG_VALUE: SD_54265babd98e6912:n <- $rsi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: SD_321922288f0128:c <- $rdi
	#DEBUG_VALUE: EVAL_node_seq:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:l_val <- [DW_OP_LLVM_fragment 64 32] $eax
	#DEBUG_VALUE: SD_cf7bd72e6ee08e2e:c <- $rdi
	#DEBUG_VALUE: EVAL_node_while:c <- $rdi
	#DEBUG_VALUE: SD_2d838b2fd10f7535:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:c <- $rdi
	#DEBUG_VALUE: EVAL_node_ge:r_val <- [DW_OP_LLVM_fragment 64 32] 0
	.loc	14 390 9 is_stmt 1              # ./node_eval.c:390:9 @[ ./node_specialized.c:59:15 @[ ./node_eval.c:80:22 @[ ./node_specialized.c:134:15 @[ ./node_eval.c:7:5 @[ ./node_specialized.c:165:15 @[ ./node_eval.c:8:5 @[ ./node_specialized.c:182:15 ] ] ] ] ] ] ]
	movl	$1, %edi
.Ltmp2013:
	#DEBUG_VALUE: SD_54265babd98e6912:c <- [DW_OP_LLVM_entry_value 1] $rdi
	callq	exit@PLT
.Ltmp2014:
	#DEBUG_VALUE: SD_54265babd98e6912:n <- [DW_OP_LLVM_entry_value 1] $rsi
.Lfunc_end72:
	.size	SD_54265babd98e6912, .Lfunc_end72-SD_54265babd98e6912
	.cfi_endproc
                                        # -- End function