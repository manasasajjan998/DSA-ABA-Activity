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
