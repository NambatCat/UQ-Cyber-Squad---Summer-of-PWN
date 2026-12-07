// gcc nampie.c -o nampie

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void win(void) {
    printf("beep boop meeple zorp\n");
    FILE *f = fopen("flag.txt", "r");
    char buf[64];
    fgets(buf, sizeof(buf), f);
    printf("%s\n", buf);
    exit(0);
}

int main(void) {
    setvbuf(stdin, NULL, _IONBF, 0);
    setvbuf(stdout, NULL, _IONBF, 0);

    char buf[64];
    printf("Who are you\n> ");
    fgets(buf, sizeof(buf), stdin);

    printf("Hi there, ");
    system("whoami");
    printf("\n");

    printf("Here's the address of main: just remember, it's not a bug, it's a feature\n");
    printf(buf, main);
    
    printf("Did you get all that?\ny\\n > ");
    scanf("%s", buf);  
    return 0;
}
