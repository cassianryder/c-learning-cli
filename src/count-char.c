#include <stdio.h>
int count_char_main() {
  long nc;

  nc = 0;
  while (getchar() != EOF) {
    ++nc;
  }
  printf("%ld\n", nc);
  return 0;
}
