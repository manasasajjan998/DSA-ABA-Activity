# PROGRAM 1: BST INSERTION AND INORDER TRAVERSAL

## 1. Problem Statement

Write a C program to create a Binary Search Tree (BST) by inserting elements and display the elements using inorder traversal. In a BST, smaller values are stored in the left subtree and greater values are stored in the right subtree.

## 2. Algorithm

1. Start the program.
2. Define a structure `Node` containing data, left pointer, and right pointer.
3. Create a function `newNode()` to allocate memory for a new node.
4. Create an `insert()` function to insert elements into the BST.
5. If the tree is empty, create a new node.
6. If the value is smaller than the root value, insert it into the left subtree.
7. If the value is greater than the root value, insert it into the right subtree.
8. Store the values 50, 30, 70, 20, 40, 60, and 80 in an array.
9. Insert all seven values into the BST.
10. Perform inorder traversal using the `inorder()` function.
11. Display the elements in sorted order.
12. Stop the program.

## 3. Sample Input

```text
No input required.
```

The values are predefined in the array inside the `main()` function.

## 4. Sample Output

```text
Inorder: 20 30 40 50 60 70 80
```

## 5. Test Cases

| Test Case | Input Values | Expected Inorder Output |
|---|---|---|
| 1 | 50, 30, 70, 20, 40, 60, 80 | `20 30 40 50 60 70 80` |
| 2 | 10, 5, 15 | `5 10 15` |
| 3 | 20, 10, 30 | `10 20 30` |
| 4 | 40 | `40` |
| 5 | 10, 20, 30 | `10 20 30` |

Note: The supplied program directly uses the first test case. The other test cases describe expected behavior if the array values are changed.

## 6. Time Complexity Analysis

- Insertion: Average case O(log n), worst case O(n) per insertion.
- Inorder Traversal: O(n).

Here, n represents the total number of nodes in the Binary Search Tree.

## 7. Space Complexity Analysis

The space complexity for storing the BST is O(n), where n is the total number of nodes.

The recursive insertion and inorder traversal functions require O(h) auxiliary space, where h is the height of the tree.

## 8. Source Code

**File Name:** `bst_insert_inorder.c`

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* newNode(int val) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

struct Node* insert(struct Node* root, int val) {
    if (!root) return newNode(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

void inorder(struct Node* root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    struct Node* root = NULL;
    int vals[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++)
        root = insert(root, vals[i]);

    printf("Inorder: ");
    inorder(root);
    printf("\n");
    return 0;
}
```

## 9. Result

Thus, the C program to insert elements into a Binary Search Tree and display them using inorder traversal was successfully implemented and executed.





# PROGRAM 2: COUNT TOTAL NODES AND LEAF NODES IN BST

## 1. Problem Statement

Write a C program to create a Binary Search Tree (BST) by inserting elements and count the total number of nodes and leaf nodes in the tree. A leaf node is a node that does not have any left or right child.

## 2. Algorithm

1. Start the program.
2. Define a structure `Node` containing data, left pointer, and right pointer.
3. Create a function `newNode()` to allocate memory for a new node.
4. Create an `insert()` function to insert elements into the BST.
5. If the tree is empty, create a new node.
6. If the value is smaller than the root value, insert it into the left subtree.
7. If the value is greater than the root value, insert it into the right subtree.
8. Store the values 50, 30, 70, 20, 40, 60, and 80 in an array.
9. Insert all seven values into the BST.
10. Create a `countNodes()` function to count the total number of nodes recursively.
11. Create a `countLeaves()` function to count nodes having no left or right child.
12. Display the total number of nodes and leaf nodes.
13. Stop the program.

## 3. Sample Input

```text id="2c1f9a"
No input required.
```

The values are predefined in the array inside the `main()` function.

## 4. Sample Output

```text id="5n2v8d"
Total nodes: 7
Leaf nodes: 4
```

## 5. Test Cases

| Test Case | Input Values | Expected Total Nodes | Expected Leaf Nodes |
|---|---|---:|---:|
| 1 | 50, 30, 70, 20, 40, 60, 80 | 7 | 4 |
| 2 | 10 | 1 | 1 |
| 3 | 10, 5, 15 | 3 | 2 |
| 4 | 20, 10, 30, 5 | 4 | 2 |
| 5 | Empty tree | 0 | 0 |

Note: The supplied program directly uses the first test case. The other test cases describe expected behavior if the tree values are changed.

## 6. Time Complexity Analysis

- Insertion: Average case O(log n), worst case O(n) per insertion.
- Counting total nodes: O(n).
- Counting leaf nodes: O(n).

Here, n represents the total number of nodes in the Binary Search Tree.

## 7. Space Complexity Analysis

The space complexity for storing the BST is O(n), where n is the total number of nodes.

The recursive counting functions require O(h) auxiliary space, where h represents the height of the tree.

## 8. Source Code

**File Name:** `bst_count_nodes.c`

```c id="d4j7p2"
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* newNode(int val) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

struct Node* insert(struct Node* root, int val) {
    if (!root) return newNode(val);
    if (val < root->data) root->left = insert(root->left, val);
    else if (val > root->data) root->right = insert(root->right, val);
    return root;
}

int countNodes(struct Node* root) {
    if (!root) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int countLeaves(struct Node* root) {
    if (!root) return 0;
    if (!root->left && !root->right) return 1;
    return countLeaves(root->left) + countLeaves(root->right);
}

int main() {
    struct Node* root = NULL;
    int vals[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) root = insert(root, vals[i]);

    printf("Total nodes: %d\n", countNodes(root));
    printf("Leaf nodes: %d\n", countLeaves(root));
    return 0;
}
```

## 9. Result

Thus, the C program to count the total number of nodes and leaf nodes in a Binary Search Tree was successfully implemented and executed.
