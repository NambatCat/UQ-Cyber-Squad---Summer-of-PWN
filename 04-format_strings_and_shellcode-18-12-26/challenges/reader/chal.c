#include <stdio.h>
#include <stdlib.h>

int main(void) {
    setbuf(stdin,NULL);
    setbuf(stdout,NULL);
	char* nam = "flag{this_is_the_hidden_flag}";
	printf("Nam address: %p\n", nam);
    char buf[0x20];
    fgets(buf,sizeof(buf),stdin);

    printf(buf);
}
