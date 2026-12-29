#include <stdio.h>
#include <pthread.h>
#include <sched.h>

char log_buffer[50];
int log_index = 0;

void* write_log(void* arg) {
    char thread_id = *(char*)arg;

    for (int i = 0; i < 5; i++) {
        int current_index = log_index;

        sched_yield();

        log_buffer[current_index] = thread_id;

        sched_yield();

        log_index = current_index + 1;
    }

    return NULL;
}

int main() {
    pthread_t thread1, thread2, thread3;

    char id1 = '1';
    char id2 = '2';
    char id3 = '3';

    pthread_create(&thread1, NULL, write_log, &id1);
    pthread_create(&thread2, NULL, write_log, &id2);
    pthread_create(&thread3, NULL, write_log, &id3);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);
    pthread_join(thread3, NULL);

    printf("Final Log Buffer: %s\n", log_buffer);
    printf("Final Log Index: %d\n", log_index);

    return 0;
}
