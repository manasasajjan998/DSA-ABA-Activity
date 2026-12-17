#include <stdio.h>

#define SIZE 7

void insert(int table[], int key) {
    int idx = key % SIZE;
    while (table[idx] != -1) {
        idx = (idx + 1) % SIZE;
    }
    table[idx] = key;
}

void display(int table[]) {
    for (int i = 0; i < SIZE; i++) {
        printf("[%d]: %d\n", i, table[i]);
    }
}

int main() {
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = -1;

    int keys[] = {10, 20, 5, 15, 7};
    for (int i = 0; i < 5; i++) {
        insert(table, keys[i]);
    }

    display(table);
    return 0;
}
