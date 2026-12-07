// gcc nam2win.c -o nam2win -no-pie

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void win(void) {
    printf("OH CRUD OH CRUD TOO MUCH BLUURURRRGHGHGHGGHGHGHGH\n");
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
    printf("Oh boy oh boy am I hungry. Gimme letters to eat! >:)\n");
    scanf("%s", buf);
    printf("mmmmmmm... tasty...\n");
    return 0;
}
