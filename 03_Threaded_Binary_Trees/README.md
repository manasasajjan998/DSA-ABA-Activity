# PROGRAM 1: SINGLE THREADED BINARY TREE

## 1. Problem Statement

Write a C program to implement a Single Threaded Binary Tree and perform inorder traversal using threads. In this tree, the right pointer of a node can point to its inorder successor instead of pointing to a right child. This helps perform inorder traversal without using recursion or a stack.

## 2. Algorithm

1. Start the program.
2. Define a structure `Node` containing data, left pointer, right pointer, and a threaded flag.
3. Create a function `newNode()` to allocate memory and initialize a new node.
4. Create a function `leftMost()` to find the leftmost node of the tree.
5. Create three nodes with values 10, 5, and 15.
6. Make node 10 the root node.
7. Connect node 5 as the left child of node 10.
8. Set the right pointer of node 5 to node 10 and mark it as a thread.
9. Connect node 15 as the right child of node 10.
10. Set the right pointer of node 10 to node 15 and mark it as a thread.
11. Perform inorder traversal using the threads.
12. Display the inorder traversal.
13. Stop the program.

## 3. Sample Input

```text
No input required.
```

The binary tree is created directly inside the main function.

## 4. Sample Output

```text
5 10 15
```

## 5. Test Cases

| Test Case | Tree Structure | Expected Output |
|---|---|---|
| 1 | Nodes 10, 5, 15 | `5 10 15` |
| 2 | Single node 10 | `10` |
| 3 | Nodes 20, 10, 30 | `10 20 30` |
| 4 | Empty tree (NULL root) | No output |

Note: The supplied program directly creates only the first tree. The other cases describe expected behavior if the tree structure is modified appropriately.

## 6. Time Complexity Analysis

- Creating each node: O(1)
- Finding the leftmost node: O(h)
- Inorder traversal: O(n)

Here, n represents the total number of nodes and h represents the height of the tree. The traversal visits each node once.

## 7. Space Complexity Analysis

The space complexity for storing the tree is O(n), where n is the total number of nodes.

The inorder traversal uses O(1) auxiliary space because it uses threads instead of recursion or a stack.

## 8. Source Code

**File Name:** `single_threaded_inorder.c`

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int threaded; // 1 = right points to inorder successor
};

struct Node* newNode(int val) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    n->threaded = 0;
    return n;
}

struct Node* leftMost(struct Node* n) {
    while (n && n->left) n = n->left;
    return n;
}

void inorder(struct Node* root) {
    struct Node* cur = leftMost(root);
    while (cur) {
        printf("%d ", cur->data);
        cur = cur->threaded ? cur->right : leftMost(cur->right);
    }
    printf("\n");
}

int main() {
    struct Node* root = newNode(10);
    struct Node* n5 = newNode(5);
    struct Node* n15 = newNode(15);

    root->left = n5;
    n5->right = root;
    n5->threaded = 1; // right thread: 5 -> 10

    root->right = n15;
    root->threaded = 1; // right thread: 10 -> 15

    inorder(root);
    return 0;
}
```

## 9. Result

Thus, the C program to implement a Single Threaded Binary Tree and perform inorder traversal using threads was successfully implemented and executed.





# PROGRAM 2: DOUBLE THREADED BINARY TREE

## 1. Problem Statement

Write a C program to implement a Double Threaded Binary Tree and perform inorder traversal. In a double threaded binary tree, both left and right pointers can be used as threads to point to the inorder predecessor and inorder successor of a node. This helps in efficient tree traversal.

## 2. Algorithm

1. Start the program.
2. Define a structure `Node` containing data, left pointer, right pointer, left thread flag, and right thread flag.
3. Create a function `newNode()` to allocate memory for a new node.
4. Initialize the left and right thread flags to 1.
5. Create three nodes with values 10, 5, and 15.
6. Make node 10 the root node.
7. Connect node 5 as the left child of node 10 and set its left thread flag to 0.
8. Set the right pointer of node 5 to node 10 as its inorder successor.
9. Connect node 15 as the right child of node 10 and set its right thread flag to 0.
10. Create an `inorder()` function to perform inorder traversal.
11. Visit the left subtree if the left thread flag is 0.
12. Print the root node's data.
13. Traverse the right subtree or move to the inorder successor according to the right thread flag.
14. Display the inorder traversal.
15. Stop the program.

## 3. Sample Input

```text
No input required.
```

The binary tree is created directly inside the `main()` function.

## 4. Sample Output

```text
Inorder: 5 10 15
```

## 5. Test Cases

| Test Case | Tree Structure | Expected Output |
|---|---|---|
| 1 | Nodes 10, 5, 15 | `5 10 15` |
| 2 | Single node 10 | `10` |
| 3 | Nodes 20, 10, 30 | `10 20 30` |
| 4 | Empty tree (NULL root) | No output |

Note: The supplied program directly creates only the first tree. The other cases describe expected behavior if the tree structure is modified appropriately.

## 6. Time Complexity Analysis

- Creating a node: O(1)
- Inorder traversal: O(n)

Here, n represents the total number of nodes in the binary tree. Each node is visited once during traversal.

## 7. Space Complexity Analysis

The space complexity for storing the tree is O(n), where n is the total number of nodes.

The recursive inorder traversal requires O(h) auxiliary space, where h represents the height of the tree.

## 8. Source Code

**File Name:** `double_threaded.c`

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread; // 1 = thread, 0 = child
};

struct Node* newNode(int val) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    n->lthread = n->rthread = 1;
    return n;
}

void inorder(struct Node* root, struct Node* succ) {
    if (!root) return;
    if (root->lthread == 0)
        inorder(root->left, root);
    printf("%d ", root->data);
    if (root->rthread == 1)
        root = succ;
    else
        inorder(root->right, succ);
}

int main() {
    struct Node* root = newNode(10);
    struct Node* n5 = newNode(5);
    struct Node* n15 = newNode(15);

    root->left = n5;
    root->lthread = 0;
    n5->right = root;
    n5->rthread = 1;

    root->right = n15;
    root->rthread = 0;

    printf("Inorder: ");
    inorder(root, NULL);
    printf("\n");
    return 0;
}
```

## 9. Result

Thus, the C program to implement a Double Threaded Binary Tree and perform inorder traversal was successfully implemented and executed.
