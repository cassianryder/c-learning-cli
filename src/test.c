#include <stdio.h>
#include <unistd.h>

void greet(int number) {
    printf("Greeting number: %d\n", number);
}

int test_main() {
    printf("Process ID: %d\n", getpid());
    printf("Waiting for debugger to attach. Press Enter to continue...\n");
    getchar(); // Program will pause here
    
    int i = 0;
    int total = 0;
    
    while (i < 5) {
        total += i;
        greet(i);
        i++;
    }
    
    printf("Final total: %d\n", total);
    
    return 0;
}