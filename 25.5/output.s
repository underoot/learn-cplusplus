	.text
	.file	"func_pointer.cpp"
	.globl	_Z9doNothingi                   # -- Begin function _Z9doNothingi
	.p2align	4, 0x90
	.type	_Z9doNothingi,@function
_Z9doNothingi:                          # @_Z9doNothingi
	.cfi_startproc
# %bb.0:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	movl	%edi, -4(%rbp)
	movl	$42, %eax
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	retq
.Lfunc_end0:
	.size	_Z9doNothingi, .Lfunc_end0-_Z9doNothingi
	.cfi_endproc
                                        # -- End function
	.globl	main                            # -- Begin function main
	.p2align	4, 0x90
	.type	main,@function
main:                                   # @main
	.cfi_startproc
# %bb.0:
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset %rbp, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register %rbp
	subq	$16, %rsp
	movl	$0, -4(%rbp)
	leaq	_Z9doNothingi(%rip), %rax
	movq	%rax, -16(%rbp)
	movl	$2, %edi
	callq	*-16(%rbp)
	xorl	%eax, %eax
	addq	$16, %rsp
	popq	%rbp
	.cfi_def_cfa %rsp, 8
	retq
.Lfunc_end1:
	.size	main, .Lfunc_end1-main
	.cfi_endproc
                                        # -- End function
	.ident	"Apple clang version 17.0.0 (clang-1700.0.13.3)"
	.section	".note.GNU-stack","",@progbits
	.addrsig
	.addrsig_sym _Z9doNothingi
