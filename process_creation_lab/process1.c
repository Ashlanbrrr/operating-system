#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    printf("Before fork | My PID: %d\n", getpid());

    fork();  // Creates the child process

    // Prints twice because two processes run this
    printf("After fork | My PID: %d\n", getpid());

    return 0;
}
