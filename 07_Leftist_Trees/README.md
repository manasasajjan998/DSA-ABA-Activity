# PROGRAM 1: LEFTIST TREE NODE INITIALIZATION

## 1. Problem Statement

Write a C program to create and initialize a node for a Leftist Tree. Each node contains data, a Null Path Length (NPL), and pointers to its left and right child nodes. The program initializes the NPL value to 0 and displays the node information.

## 2. Algorithm

1. Start the program.
2. Define a structure `Node` containing data, NPL, left pointer, and right pointer.
3. Create a function `createNode()` to allocate memory for a new node.
4. Store the given value in the node.
5. Initialize the NPL value to 0.
6. Initialize the left and right pointers to NULL.
7. Create a root node with value 15.
8. Display the node value.
9. Display the initial NPL value.
10. Release the allocated memory using `free()`.
11. Stop the program.

## 3. Sample Input

```text id="leftist1input"
No input required.
```

The node value 15 is predefined in the `main()` function.

## 4. Sample Output

```text id="leftist1output"
Node value: 15
Initial NPL: 0
```

## 5. Test Cases

| Test Case | Node Value | Expected Node Value | Expected NPL |
|---|---:|---:|---:|
| 1 | 15 | 15 | 0 |
| 2 | 10 | 10 | 0 |
| 3 | 25 | 25 | 0 |
| 4 | 50 | 50 | 0 |

Note: The supplied program directly tests the first case. Other cases require changing the value passed to `createNode()`.

## 6. Time Complexity Analysis

- Node creation: O(1).
- Displaying node information: O(1).
- Releasing memory: O(1).

Therefore, the overall time complexity is O(1).

## 7. Space Complexity Analysis

The space complexity is O(1) because the program creates only one node and uses a fixed amount of memory.

## 8. Source Code

**File Name:** `leftist_node_init.c`

```c id="leftist1code"
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int npl;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->npl = 0;
    n->left = NULL;
    n->right = NULL;
    return n;
}

int main() {
    struct Node *root = createNode(15);
    printf("Node value: %d\n", root->data);
    printf("Initial NPL: %d\n", root->npl);
    free(root);
    return 0;
}
```

## 9. Result

Thus, the C program to create and initialize a Leftist Tree node with data and Null Path Length (NPL) was successfully implemented and executed.






# PROGRAM 2: LEFTIST TREE NPL BASIC

## 1. Problem Statement
To implement the basic concept of a Leftist Tree by calculating the Null Path Length (NPL) of nodes and maintaining the leftist property by swapping the left and right child nodes when required.

## 2. Algorithm
1. Start the program.
2. Define a structure containing data, NPL, left pointer and right pointer.
3. Create a function to return the NPL of a node. Return -1 if the node is NULL.
4. Create a node with the given value and initialize its NPL to 0.
5. Create the root node with value 10.
6. Create the right child with value 25.
7. Call the `fixLeftist()` function.
8. Compare the NPL values of the left and right children.
9. Swap the children if the left child's NPL is smaller.
10. Update the root's NPL.
11. Display the root value, NPL and left child value.
12. Stop the program.

## 3. Sample Input
No input is required because the values are predefined in the program.

## 4. Sample Output
```text
Root: 10, NPL: 0
Left child: 25
```

## 5. Test Cases

| Test Case | Root Value | Right Child | Expected Output |
|---|---:|---:|---|
| 1 | 10 | 25 | Root: 10, NPL: 0; Left child: 25 |
| 2 | 15 | 30 | Root: 15, NPL: 0; Left child: 30 |
| 3 | 20 | 40 | Root: 20, NPL: 0; Left child: 40 |

Note: The program directly executes Test Case 1. Other cases can be checked by changing the predefined values in the source code.

## 6. Time Complexity Analysis
- Creating a node takes O(1) time.
- Calculating NPL takes O(1) time.
- Fixing the leftist property takes O(1) time.
- Overall time complexity: **O(1)**.

## 7. Space Complexity Analysis
- Only a fixed number of nodes and pointers are used.
- Overall space complexity: **O(1)**.

## 8. Source Code
```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    int npl;
    struct Node *left, *right;
};

int npl(struct Node *n) {
    return n ? n->npl : -1;
}

struct Node* createNode(int val) {
    struct Node *node = malloc(sizeof(struct Node));
    node->data = val;
    node->npl = 0;
    node->left = NULL;
    node->right = NULL;
    return node;
}

void fixLeftist(struct Node *root) {
    if (!root) return;
    if (npl(root->left) < npl(root->right)) {
        struct Node *temp = root->left;
        root->left = root->right;
        root->right = temp;
    }
    root->npl = npl(root->right) + 1;
}

int main() {
    struct Node *root = createNode(10);
    root->right = createNode(25);
    fixLeftist(root);

    printf("Root: %d, NPL: %d\n", root->data, root->npl);
    printf("Left child: %d\n", root->left ? root->left->data : -1);
    return 0;
}
```

## 9. Result
Thus, the basic Leftist Tree NPL calculation and leftist property adjustment were implemented and executed successfully.
