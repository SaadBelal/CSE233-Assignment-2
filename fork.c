#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();
    if (pid == 0) {
        printf("Child PID: %d \n", getpid());
    } else if (pid > 0) {
        printf("Parent PID: %d \n", getpid());
    } else {
        printf("Fork failed!\n");
    }
        return 0;
}
