#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
	printf("A short list of instructions that we usually use are:\n"
			"	mov A, B: copies the value in B into A\n"
		"	lea A, B: copies the address of B into A\n"
		"	push A: Puts the value in A onto the stack\n"
		"	pop A: Removes the top value from the stack and puts it into A\n"
		"	xor A, B: Performs XOR operation on A and B, and stores the result in A\n"
		"	syscall: Performs a syscall\n"
	      );

	printf("\nA short list of registers we usually use are:\n"
			"	rax: Temporary data and the returned value of a syscall\n"
			"	rdi: Argument 1\n"
			"	rsi: Argument 2\n"
			"	rdx: Argument 3\n"
			"	rsp: Stack pointer - points to the top of the stack\n"
	      );

	printf("\nTypically, instructions that use two registers store the result in the first given register.\n"
			"For example, 'sub rdi, 2' will subtract rdi by 2.\n\n"
			"A useful trick is to use 'XOR A, A' to set A to 0. XOR'ing a number by itself will always result in 0.\n");

	printf("\n(From https://en.wikipedia.org/wiki/Shellcode) There are always multiple ways to do something. Harder challenges will impose restrictions that force you to figure out more obscure ways of accomplishing a simple task\n");
	puts("For example, 'MOV EAX, 1' - which just sets the EAX register to 1 - translates to 'B8 01000000' because the '1' is padded out by 0s.");
	puts("	B8 01000000	MOV EAX,1");
	puts("If you were doing a challenge that restricted you from having zero bytes, then the following would do the same task without using zero bytes:");
	puts("	38CO		XOR EAX,EAX");
	puts("	40		INC EAX");


	puts("\nIn basic shellcode, we want to call a syscall. To do so, we put the relevant syscall ID number in RAX, fill rdi,rsi,rdx... with the arguments of the syscall, then we use 'syscall' to call the function");

	return 0;
}