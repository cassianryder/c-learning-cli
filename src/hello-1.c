#include <unistd.h>
int hello_1_main() {
  write(1,"hello world\n ",12);
  return 0;
}
