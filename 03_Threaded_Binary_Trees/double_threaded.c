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
