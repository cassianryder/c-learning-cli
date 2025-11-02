#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void handle_sigint(int sig) {
    printf("\nCaught signal %d (SIGINT). I refuse to die!\n", sig);
}

int signal_main() {
    signal(SIGINT, handle_sigint);
    printf("PID: %d. Try to stop me with Ctrl+C.\n", getpid());
    while(1) {
        sleep(1);
    }
    return 0;
}
