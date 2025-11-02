#include <stdio.h>

#define lower 0
#define upper 300
#define step 20

int fahr_define_main() {
   int fahr ;
   
    for (fahr = lower ;fahr <= 300 ; fahr = fahr + 20)
    printf ("%3d %6.1f\n",fahr,(5.0/9.0)*(fahr-32));





  return 0;
}
