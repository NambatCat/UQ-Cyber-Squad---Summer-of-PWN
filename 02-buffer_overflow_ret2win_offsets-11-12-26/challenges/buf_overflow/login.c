#include <stdio.h>
#include <string.h>
#include <unistd.h>

int main(void) {
	setvbuf(stdin, NULL, _IONBF, 0);
	setvbuf(stdout, NULL, _IONBF, 0);

	char* username = "xX_snipashocker_Xx";
	char* password = "*******";

	char password_buffer[32];
	char username_buffer[32];

	puts("Log into UQCyberSquad Gym");
	printf("User Name or Email: ");
	fgets(username_buffer, 70, stdin);
	puts("Password automatically filled in by Ripple AI");

	if (strncmp(username_buffer, username, strlen(username)) == 0 && strncmp(password_buffer, password, strlen(password)) == 0) {
		puts("Welcome back");
		execve("/bin/sh", NULL, NULL);
	} else {
		printf("Your username or password is incorrect");
	}

	return 0;
}


