
#include <stdio.h>

int main() {
    // Array of 3 words, each with 10 characters
    char list[3][10] = {
        "Cat",
        "Computer",
        "Dog"
    };

    // Print complete words
    printf("Word at row index 0: %s\n", list[0]);
    printf("Word at row index 1: %s\n", list[1]);

    // Print a single character
    printf("Letter at row 1, col 3: %c\n", list[1][3]);

    return 0;
}
