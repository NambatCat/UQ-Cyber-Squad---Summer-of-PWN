// gcc nampie.c -o nampie

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
// ROP gadgets
__asm__(
    "pop %rdi\nret\n"
);

int main(void) {
    setvbuf(stdin, NULL, _IONBF, 0);
    setvbuf(stdout, NULL, _IONBF, 0);
    char* binsh = "/bin/sh";
    printf("%s is something that you always want in ROP stuff\n", binsh);

    char buf[64];
   
    printf("Hi there, ");
    system("whoami");
    printf("\n");

    printf("Did you get all that?\ny\\n > ");
    fgets(buf, 128, stdin);
    return 0;
}
