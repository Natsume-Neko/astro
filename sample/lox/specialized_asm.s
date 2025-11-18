	.p2align 4
	.type	SD_54265babd98e6912, @function
SD_54265babd98e6912:
.LFB270:
	.file 8 "node_specialized.c"
	.cfi_startproc
	xorl	%r10d, %r10d
	xorl	%r11d, %r11d
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movabsq	$-4294967296, %r8
	movl	%r10d, %ecx
	movq	%rcx, %r10
	movq	%r11, %rcx
	andq	%r8, %rcx
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	subq	$16, %rsp
	movl	%ecx, %ecx
	movq	$0, -16(%rbp)
	movq	%rcx, %r11
	movq	%r10, %rcx
	movl	$0, -8(%rbp)
	andq	%r8, %rcx
	movq	%r11, 24(%rdi)
	orq	$100000000, %rcx
	movq	%rcx, 16(%rdi)
	.p2align 4
	.p2align 3
.L240:
	movq	24(%rdi), %rsi
	movq	16(%rdi), %rcx
	testl	%esi, %esi
	jne	.L239
	movl	%eax, %esi
	leal	-1(%rcx), %r9d
	movq	$0, -16(%rbp)
	movq	%rsi, %rax
	movq	%rdx, %rsi
	movl	$0, -8(%rbp)
	andq	%r8, %rsi
	movl	%esi, %esi
	movq	%rsi, %rdx
	movq	%rax, %rsi
	andq	%r8, %rsi
	movq	%rdx, 24(%rdi)
	orq	%r9, %rsi
	movq	%rsi, 16(%rdi)
	movq	%rsi, %rax
	testl	%r9d, %r9d
	jns	.L240
	movq	%rdx, %rax
	testl	%edx, %edx
	je	.L251
	cmpl	$1, %edx
	je	.L252
	cmpl	$2, %edx
	je	.L253
	cmpl	$3, %edx
	jne	.L239
	leaq	.LC21(%rip), %rdi
	call	puts@PLT
	xorl	%eax, %eax
	movl	$3, %edx
	leave
	.cfi_remember_state
	.cfi_def_cfa 7, 8
	xorl	%ecx, %ecx
	xorl	%esi, %esi
	xorl	%edi, %edi
	xorl	%r8d, %r8d
	xorl	%r9d, %r9d
	xorl	%r10d, %r10d
	xorl	%r11d, %r11d
	ret
	.p2align 4,,10
	.p2align 3
.L252:
	.cfi_restore_state
	movl	(%rsi), %eax
	testl	%eax, %eax
	jne	.L239
	movq	24(%rsi), %rdi
	call	puts@PLT
	xorl	%eax, %eax
	movl	$3, %edx
	leave
	.cfi_remember_state
	.cfi_def_cfa 7, 8
	xorl	%ecx, %ecx
	xorl	%esi, %esi
	xorl	%edi, %edi
	xorl	%r8d, %r8d
	xorl	%r9d, %r9d
	xorl	%r10d, %r10d
	xorl	%r11d, %r11d
	ret
	.p2align 4,,10
	.p2align 3
.L251:
	.cfi_restore_state
	movl	%r9d, %edx
	leaq	.LC20(%rip), %rsi
	movl	$2, %edi
	call	__printf_chk@PLT
	xorl	%eax, %eax
	movl	$3, %edx
	leave
	.cfi_remember_state
	.cfi_def_cfa 7, 8
	xorl	%ecx, %ecx
	xorl	%esi, %esi
	xorl	%edi, %edi
	xorl	%r8d, %r8d
	xorl	%r9d, %r9d
	xorl	%r10d, %r10d
	xorl	%r11d, %r11d
	ret
.L253:
	.cfi_restore_state
	testb	%sil, %sil
	leaq	.LC13(%rip), %rax
	leaq	.LC14(%rip), %rdi
	cmovne	%rax, %rdi
	call	puts@PLT
	xorl	%eax, %eax
	movl	$3, %edx
	leave
	.cfi_remember_state
	.cfi_def_cfa 7, 8
	xorl	%ecx, %ecx
	xorl	%esi, %esi
	xorl	%edi, %edi
	xorl	%r8d, %r8d
	xorl	%r9d, %r9d
	xorl	%r10d, %r10d
	xorl	%r11d, %r11d
	ret
.L239:
	.cfi_restore_state
	movl	$1, %edi
	call	exit@PLT
	.cfi_endproc
.LFE270:
	.size	SD_54265babd98e6912, .-SD_54265babd98e6912