	.file	"asm_test.c"
	.text
	.globl	main                            # -- Begin function main
	.p2align	4
	.type	main,@function
main:                                   # @main
	.cfi_startproc
# %bb.0:
	#APP
	# main function here
	#NO_APP
	movl	$99999999, %ecx                 # imm = 0x5F5E0FF
	movl	$4294967295, %eax               # imm = 0xFFFFFFFF
	.p2align	4
.LBB0_1:                                # =>This Inner Loop Header: Depth=1
	addq	%rax, %rcx
	movl	%ecx, %edx
	movl	%ecx, %ecx
	testl	%edx, %edx
	jns	.LBB0_1
# %bb.2:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	xorl	%eax, %eax
	callq	_ZL6printfPKcU17pass_object_size1z
	xorl	%eax, %eax
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	retq
.Lfunc_end0:
	.size	main, .Lfunc_end0-main
	.cfi_endproc
                                        # -- End function
	.p2align	4                               # -- Begin function _ZL6printfPKcU17pass_object_size1z
	.type	_ZL6printfPKcU17pass_object_size1z,@function
_ZL6printfPKcU17pass_object_size1z:     # @_ZL6printfPKcU17pass_object_size1z
	.cfi_startproc
# %bb.0:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	subq	$208, %rsp
	movq	%rdx, -192(%rbp)
	movq	%rcx, -184(%rbp)
	movq	%r8, -176(%rbp)
	movq	%r9, -168(%rbp)
	testb	%al, %al
	je	.LBB1_4
# %bb.3:
	movaps	%xmm0, -160(%rbp)
	movaps	%xmm1, -144(%rbp)
	movaps	%xmm2, -128(%rbp)
	movaps	%xmm3, -112(%rbp)
	movaps	%xmm4, -96(%rbp)
	movaps	%xmm5, -80(%rbp)
	movaps	%xmm6, -64(%rbp)
	movaps	%xmm7, -48(%rbp)
.LBB1_4:
	movq	%fs:40, %rax
	movq	%rax, -8(%rbp)
	leaq	-208(%rbp), %rax
	movq	%rax, -16(%rbp)
	leaq	16(%rbp), %rax
	movq	%rax, -24(%rbp)
	movabsq	$206158430224, %rax             # imm = 0x3000000010
	movq	%rax, -32(%rbp)
	leaq	.L.str(%rip), %rsi
	leaq	-32(%rbp), %rdx
	movl	$1, %edi
	callq	__vprintf_chk@PLT
	movq	%fs:40, %rax
	cmpq	-8(%rbp), %rax
	jne	.LBB1_2
# %bb.1:
	addq	$208, %rsp
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	xorl	%eax, %eax
	xorl	%ecx, %ecx
	xorl	%edi, %edi
	xorl	%edx, %edx
	xorl	%esi, %esi
	xorl	%r8d, %r8d
	xorl	%r9d, %r9d
	retq
.LBB1_2:
	.cfi_def_cfa %rbp, 16
	callq	__stack_chk_fail@PLT
.Lfunc_end1:
	.size	_ZL6printfPKcU17pass_object_size1z, .Lfunc_end1-_ZL6printfPKcU17pass_object_size1z
	.cfi_endproc
                                        # -- End function
	.type	.L.str,@object                  # @.str
	.section	.rodata.str1.1,"aMS",@progbits,1
.L.str:
	.asciz	"%d\n"
	.size	.L.str, 4

	.ident	"clang version 21.1.2"
	.section	".note.GNU-stack","",@progbits
	.addrsig
	.addrsig_sym __stack_chk_fail
