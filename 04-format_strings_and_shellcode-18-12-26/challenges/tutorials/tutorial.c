#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
	printf("The different types of format specifiers we usually care about are:\n"
	"	%%c: Character\n"
	"	%%s: Strings\n"
	"	%%d: Decimal numbers\n"
	"	%%x: Hexadecimal numbers\n"
	"	%%p: Pointer to a memory address\n"
	"	%%n: Writes to a given variable (Very important)\n\n"
	"-------------------------------------------------------------------------\n\n");

	char* one = "i_am_a_string";
	int two = 200;

	printf("Variable one has the value: %s\n", one);
	printf("Variable two in decimal: %d --- hex: %x --- octal: %o\n", two, two, two);

	printf("The address of variable one is: %p\n", (void *) &one);
	printf("The address of variable two is: %p\n", (void *) &two);

	printf("\n----------------------------------------------------------------\n\n");

	printf("The below is \"printf(\"Four%%n\\n\", &two)\n");
	printf("Four%n\n", &two);
	printf("Variable two in decimal: %d --- hex: %x --- octal: %o\n", two, two, two);


	printf("The below is \"printf(\"%%10c%%n\\n\", \'A\', &two)\"\n");
	printf("%10c%n\n", 'A', &two);
	printf("Variable two in decimal: %d --- hex: %x --- octal: %o\n", two, two, two);
       return 0;
}