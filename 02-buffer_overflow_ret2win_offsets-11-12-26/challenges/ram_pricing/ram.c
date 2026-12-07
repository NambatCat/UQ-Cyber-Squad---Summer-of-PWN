// gcc ram.c -fno-stack-protector -o ram
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void menu() {
  printf("Here's our inventory:\n");
  printf("1) Coffee: $4\n");
  printf("2) Pizza: $15\n");
  printf("3) DDR5 RAM (flag): $2000\n");
  printf("4) Cyber Squad shirt: ???\n");
  printf("5) Leave the store\n");
}

int main(int argc, char **argv) {
  char name[24];
  uint64_t balance = 20;

  printf("Hello! Welcome to the store.\n");
  printf("What's your name?\n");

  fgets(name, 0x24, stdin);

  name[strcspn(name, "\n")] = '\0';

  menu();

  int choice = 0;
  while (1) {
    printf("%s's balance: $%ld\n", name, balance);
    scanf(" %d", &choice);

    switch (choice) {
    case 1:
      if (balance >= 4) {
        printf("Purchased coffee!\n");
        balance -= 4;
      } else {
        printf("You can't afford that...\n");
      }
      break;
    case 2:
      if (balance >= 15) {
        printf("Purchased pizza!\n");
        balance -= 15;
      } else {
        printf("You can't afford that...\n");
      }
      break;
    case 3:
      if (balance >= 2000) {
        printf("Purchased RAM!\n");
        printf("Wow, I didn't think anyone would be able to afford that!\n");
        printf("Here's an extra prize: flag{testing}\n");
        balance -= 2000;
      } else {
        printf("You can't afford that...\n");
      }
      break;
    case 4:
      printf("Ha, a Cyber Squad shirt in this economy? Keep dreaming.\n");
      break;
    default:
      printf("Goodbye!\n");
      exit(0);
    }
  }
}