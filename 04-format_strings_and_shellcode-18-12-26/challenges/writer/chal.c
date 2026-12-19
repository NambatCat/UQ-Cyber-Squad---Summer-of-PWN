#include <stdio.h>
#include <stdlib.h>

int main(void) {
  setbuf(stdin, NULL);
  setbuf(stdout, NULL);
  int nam = 0;
  printf("Nam address: %p\n", &nam);
  char buf[64];
  fgets(buf, sizeof(buf), stdin);

  printf(buf);
  printf("%d\n", nam);

  if (nam == 8) {
    puts("Correct! Good job");
    puts("flag{testing}");
  } else {
    printf("Nope - try again");
  }
  return 0;
}
