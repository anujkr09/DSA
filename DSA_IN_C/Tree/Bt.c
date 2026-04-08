#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void inorderTraversal(struct Node* root) {
    if (root != NULL) {
        inorderTraversal(root->left);
        printf("%d-> ", root->data);
        inorderTraversal(root->right);
    }
}

int main() {
    struct Node* root = createNode(20);
    root->left = createNode(26);
    root->right = createNode(15);
    root->right->left = createNode(2);
    root->right->right = createNode(3);

    printf("In-order Traversal: ");
    inorderTraversal(root);
    printf("\n");

    return 0;
}
