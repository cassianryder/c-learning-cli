#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int fork_main() {
    pid_t pid = fork();

    if (pid == 0) { // 子进程
        printf("I am the child, my PID is %d, my parent's PID is %d\n", getpid(), getppid());
    } else if (pid > 0) { // 父进程
        printf("I am the parent, my PID is %d, I created child %d\n", getpid(), pid);
        wait(NULL); // 等待子进程结束
    } else {
        perror("fork failed");
    }
    return 0;
}
