	.file	"asm_test.c"
	.text
	.section	.rodata.str1.1,"aMS",@progbits,1
.LC0:
	.string	"%d\n"
	.section	.text.startup,"ax",@progbits
	.p2align 4
	.globl	main
	.type	main, @function
main:
.LFB44:
	.cfi_startproc
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
#APP
# 64 "asm_test.c" 1
	# main function here
# 0 "" 2
#NO_APP
	movl	$4096, %edi
	call	malloc@PLT
	movdqa	.LC1(%rip), %xmm0
	movl	$100000000, %edx
	movups	%xmm0, (%rax)
	.p2align 5
	.p2align 4
	.p2align 3
.L3:
	movl	(%rax), %ecx
	testl	%ecx, %ecx
	jne	.L7
	leal	-1(%rdx), %ecx
	movq	$0, (%rax)
	movq	%rcx, 8(%rax)
	movq	%rcx, %rdx
	cmpl	$-1, %ecx
	jne	.L3
	leaq	.LC0(%rip), %rsi
	movl	$2, %edi
	xorl	%eax, %eax
	call	__printf_chk@PLT
	xorl	%eax, %eax
	popq	%rbp
	.cfi_remember_state
	.cfi_def_cfa 7, 8
	ret
.L7:
	.cfi_restore_state
#APP
# 34 "asm_test.c" 1
	# exit here
# 0 "" 2
#NO_APP
	movl	$1, %edi
	call	exit@PLT
	.cfi_endproc
.LFE44:
	.size	main, .-main
	.section	.rodata.cst16,"aM",@progbits,16
	.align 16
.LC1:
	.quad	0
	.quad	100000000
	.ident	"GCC: (GNU) 14.3.0"
	.section	.note.GNU-stack,"",@progbits
