// gcc -g -O0 -o tutorial tutorial.c

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

int main(void) {
  setvbuf(stdin, NULL, _IONBF, 0);
  setvbuf(stdout, NULL, _IONBF, 0);

  int seed;
  srand(time(NULL));
  char password[9], buf[9];

  static char passwords[10][9] = {
      "12345678", "password", "passy123", "00000000", "secure00",
      "nambat12", "qwertyui", "asdfghjk", "dogsname", "username"};

  seed = rand();
  strcpy(password, passwords[seed % 10]);

  printf("Input the password: ");
  fgets(buf, 20, stdin);

  printf("-----\nBuffer  : %sPassword: %s\n", buf, password);

  if (strncmp(buf, password, 9) == 0) {
    printf("Challenge solved!");
    execve("/bin/sh", NULL, NULL);
  } else {
    printf("Incorrect password! Better luck next time\n");
  }

  return 0;
}