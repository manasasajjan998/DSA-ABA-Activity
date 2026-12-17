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
