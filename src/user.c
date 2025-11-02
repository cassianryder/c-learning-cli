#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int user_main() {
    int process_count = 0;
    printf("开始创建子进程，即将达到上限...\n");

    while(1) {
        pid_t pid = fork();

        if (pid == 0) { // 这是子进程
            // 子进程永远睡眠，以保持存活状态
            sleep(300);
            return 0; // 睡眠后退出
        } else if (pid > 0) { // 这是父进程
            process_count++;
            printf("进程数量: %d\n", process_count);
        } else { // fork() 失败了
            perror("fork 失败");
            printf("在创建了 %d 个进程后失败。\n", process_count);
            printf("内核利用 user_struct 强制执行了 nproc 限制！\n");
            break; // 退出循环
        }
    }

    // 父进程等待所有子进程结束，防止它们成为僵尸进程，
    // 虽然在这个测试中，我们很可能会在它们睡眠结束前就中止程序。
    while(wait(NULL) > 0);

    return 0;
}
