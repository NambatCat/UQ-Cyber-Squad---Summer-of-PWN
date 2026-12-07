#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

uint64_t global_initialised = 50;
uint16_t global_uninitialised;

struct example {
  int a;
  char *b;
};

int main(int argc, char **argv) {
  int stack_variable = 10;

  void *pointer = malloc(0x123);

  struct example var = {
      .a = 1,
      .b = "string",
  };

  printf("Welcome to pwn!\n");
  printf("Variable: %d\n", stack_variable);

  var.a = 20;
  printf("Struct references: %d %s\n", var.a, var.b);

  char msg[0x20];
  printf("Send a message:\n");
  scanf("%31s", msg);
  printf("Your message: %s\n", msg);

  return 0;
}