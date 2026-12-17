#include <stdio.h>

#define SIZE 5

int main() {
    int table[SIZE] = {0};
    int keys[] = {12, 23, 34, 45};

    for (int i = 0; i < 4; i++) {
        int index = keys[i] % SIZE;
        table[index] = keys[i];
        printf("Key %d -> Hash index %d\n", keys[i], index);
    }

    printf("\nHash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("Slot %d: %d\n", i, table[i]);
    }

    return 0;
}
