#include <stdio.h>

char *welcome_message = "Welcome!";
char *goodbye_message = "Goodbye!";

int main() {
	setvbuf(stdin, NULL, _IONBF, 0);
	setvbuf(stdout, NULL, _IONBF, 0);
	setvbuf(stderr, NULL, _IONBF, 0);

	char buf[1024] = {'\0'};

	puts(welcome_message);
	puts("Can you leak something?");
	printf("Input 1: ");
	fgets(buf, 1024, stdin);
	printf(buf, &setvbuf);
		
	puts("Remember, the goal is to somehow call system() with /bin/sh");

	printf("Input 2: ");
	fgets(buf, 1024, stdin);	
	printf(buf);

	puts(goodbye_message);

	return 0;
}
