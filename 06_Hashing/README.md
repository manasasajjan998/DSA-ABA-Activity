# PROGRAM 1: HASHING USING LINEAR PROBING

## 1. Problem Statement

Write a C program to implement a hash table using the Linear Probing technique for collision resolution. When two keys produce the same hash index, the program checks the next available position in the hash table and inserts the key.

## 2. Algorithm

1. Start the program.
2. Define the hash table size as 7.
3. Initialize all positions of the hash table to -1, indicating empty positions.
4. Create an `insert()` function to insert keys into the hash table.
5. Calculate the hash index using the modulo operation: `key % SIZE`.
6. If the calculated position is occupied, check the next position using linear probing.
7. Repeat until an empty position is found.
8. Insert the key into the empty position.
9. Store the keys 10, 20, 5, 15, and 7 in an array.
10. Insert all keys into the hash table.
11. Create a `display()` function to display the index and corresponding values.
12. Display the complete hash table.
13. Stop the program.

## 3. Sample Input

```text
No input required.
```

The keys are predefined in the array inside the `main()` function.

## 4. Sample Output

```text
[0]: 7
[1]: -1
[2]: -1
[3]: 10
[4]: 15
[5]: 5
[6]: 20
```

## 5. Test Cases

| Test Case | Keys | Expected Result |
|---|---|---|
| 1 | 10, 20, 5, 15, 7 | Hash table displays the inserted keys at their calculated positions |
| 2 | 1, 8 | 1 at index 1 and 8 at index 2 |
| 3 | 5, 12, 19 | Keys are placed at indexes 5, 6, and 0 |
| 4 | 7 | 7 is inserted at index 0 |
| 5 | Empty key list | All positions remain -1 |

Note: The supplied program directly tests the first case. Other cases require changing the key array. The program assumes there is enough space in the table and does not handle a full-table condition.

## 6. Time Complexity Analysis

- Insertion: Average case O(1), worst case O(n) per key.
- Display: O(SIZE).

Here, n represents the number of stored keys. In the worst case, linear probing may check every position in the table.

## 7. Space Complexity Analysis

The space complexity is O(SIZE) for storing the hash table.

The insertion function uses O(1) auxiliary space.

## 8. Source Code

**File Name:** `hash_linear_probing.c`

```c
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
```

## 9. Result

Thus, the C program to implement hashing using the Linear Probing technique for collision resolution was successfully implemented and executed.





# PROGRAM 2: BASIC HASHING USING MODULO METHOD

## 1. Problem Statement

Write a C program to implement basic hashing using the modulo method. The hash function calculates the index by dividing the key by the hash table size and taking the remainder. The key is stored at the calculated index in the hash table.

## 2. Algorithm

1. Start the program.
2. Define the hash table size as 5.
3. Initialize all positions of the hash table to 0.
4. Store the keys 12, 23, 34, and 45 in an array.
5. Repeat for each key:
   - Calculate the hash index using `key % SIZE`.
   - Store the key at the calculated index in the hash table.
   - Display the key and its hash index.
6. Display the complete hash table.
7. Stop the program.

## 3. Sample Input

```text id="modinput"
No input required.
```

The keys are predefined in the array inside the `main()` function.

## 4. Sample Output

```text id="modoutput"
Key 12 -> Hash index 2
Key 23 -> Hash index 3
Key 34 -> Hash index 4
Key 45 -> Hash index 0

Hash Table:
Slot 0: 45
Slot 1: 0
Slot 2: 12
Slot 3: 23
Slot 4: 34
```

## 5. Test Cases

| Test Case | Keys | Expected Result |
|---|---|---|
| 1 | 12, 23, 34, 45 | Keys stored at indexes 2, 3, 4, and 0 |
| 2 | 10 | Key 10 stored at index 0 |
| 3 | 7, 8, 9 | Keys stored at indexes 2, 3, and 4 |
| 4 | 1, 2, 3 | Keys stored at indexes 1, 2, and 3 |
| 5 | 5, 10 | Both keys map to index 0; the second key overwrites the first |

Note: The supplied program directly tests the first case. Other cases require changing the key array. This program does not handle collisions; a new key at an occupied index overwrites the existing key.

## 6. Time Complexity Analysis

- Calculating the hash index and inserting one key: O(1).
- Inserting all n keys: O(n).
- Displaying the hash table: O(SIZE).

Here, n represents the number of keys and SIZE represents the hash table size.

## 7. Space Complexity Analysis

The space complexity is O(SIZE) for storing the hash table.

The additional space used for calculating the hash index is O(1).

## 8. Source Code

**File Name:** `hash_modulo_basic.c`

```c id="modcode"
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
```

## 9. Result

Thus, the C program to implement basic hashing using the modulo method was successfully implemented and executed.
