#include <stdio.h>
int count_char_1_main() {
 long nc ;

  nc = 0;
  while (getchar() != EOF)
    ++nc;
  printf("%1ld\n",nc);

  return 0;
}
