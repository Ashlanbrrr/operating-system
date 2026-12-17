#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    fork();  // First fork
    fork();  // Second fork

    printf("PID: %d | PPID: %d\n", getpid(), getppid());

    return 0;
}
