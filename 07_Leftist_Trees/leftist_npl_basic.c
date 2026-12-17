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
