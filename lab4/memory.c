#include <stdio.h>
#include <stdlib.h>

int global_var = 150;
int bss_var;

int main() {
    int local_var = 30;
    static int local_static =20;

    int *heap_var = malloc(sizeof(int));

    if (heap_var == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }
    *heap_var = 500;

    printf("=== Memory segment Addresses ===\n\n");

    printf("global_var (Data): %p\n", (void *)&global_var);
    printf("bss_var (BSS): %p\n", (void *)&bss_var);
    printf("local_var (Stack): %p\n", (void *)&local_var);
    printf("local_static (Data): %p\n", (void *)&local_static);
    printf("heap_var pointer (Stack): %p\n", (void *)&heap_var);
    printf("heap_var data (Heap): %p\n", (void *)heap_var);

    long difference = (char *)&local_var - (char *)heap_var;

    printf("\nAddress difference (Stack - Heap): %ld bytes\n", difference);

    free(heap_var);

    return 0;
}
