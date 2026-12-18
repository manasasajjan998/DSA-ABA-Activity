# PROGRAM 1: COUNT LEAF NODES IN A BINARY TREE

## 1. Problem Statement

Write a C program to create a Binary Tree and count the total number of leaf nodes present in the tree.

A leaf node is a node that does not have any left or right child.

## 2. Algorithm

1. Start the program.
2. Define a structure named Node containing data, left pointer and right pointer.
3. Create a function to allocate memory for a new node.
4. Initialize the left and right pointers of the new node to NULL.
5. Construct the binary tree with the following nodes:
   - Root node: 1
   - Left child: 2
   - Right child: 3
   - Left child of 2: 4
   - Right child of 2: 5
6. Define a recursive function to count leaf nodes.
7. If the root is NULL, return 0.
8. If both left and right children are NULL, return 1.
9. Otherwise, recursively count the leaf nodes in the left and right subtrees.
10. Add both counts and return the result.
11. Display the total number of leaf nodes.
12. Stop the program.

## 3. Sample Input

```text
No input required.
```

The binary tree is created directly in the program.

## 4. Sample Output

```text
Number of leaf nodes: 3
```

## 5. Test Cases

| Test Case | Tree Structure / Condition | Expected Result |
|---|---|---|
| 1 | Empty tree (NULL) | 0 leaf nodes |
| 2 | Single node (10) | 1 leaf node |
| 3 | Root with two leaf children | 2 leaf nodes |
| 4 | Given tree with nodes 1, 2, 3, 4, 5 | 3 leaf nodes |
| 5 | Tree with only left child | 1 leaf node |
| 6 | Tree with only right child | 1 leaf node |

## 6. Time Complexity Analysis

O(n), where n is the total number of nodes in the binary tree.

Each node is visited exactly once during the recursive traversal.

## 7. Space Complexity Analysis

O(h), where h is the height of the binary tree.

This space is used by the recursive function calls.

## 8. Source Code

**File Name: count_leaf_nodes.c**

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int countLeafNodes(struct Node* root) {
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return countLeafNodes(root->left) +
           countLeafNodes(root->right);
}

int main() {
    struct Node* root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Number of leaf nodes: %d\n",
           countLeafNodes(root));

    return 0;
}
```

## 9. Result

Thus, the C program to count the total number of leaf nodes in a Binary Tree was successfully implemented and executed. The total number of leaf nodes is 3.
