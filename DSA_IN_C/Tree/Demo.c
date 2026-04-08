#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
//#include <math.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

//Queue node for level order insertion and traversal
struct QueueNode {
    struct Node *treeNode;
    struct QueueNode *next;
};

struct Queue {
    struct QueueNode *front, *rear;
};

struct Queue *createQueue() {
    struct Queue *q = (struct Queue *)malloc(sizeof(struct Queue));
    q->front = q->rear = NULL;
    return q;
}

void enqueue(struct Queue *q, struct Node *node) {
    struct QueueNode *temp = (struct QueueNode *)malloc(sizeof(struct QueueNode));
    temp->treeNode = node;
    temp->next = NULL;
    if (q->rear == NULL) {
        q->front = q->rear = temp;
        return;
    }
    q->rear->next = temp;
    q->rear = temp;
}

struct Node *dequeue(struct Queue *q) {
    if (q->front == NULL) return NULL;
    struct QueueNode *temp = q->front;
    struct Node *node = temp->treeNode;
    q->front = q->front->next;
    if (q->front == NULL)
        q->rear = NULL;
    free(temp);
    return node;
}

bool isEmpty(struct Queue *q) {
    return q->front == NULL;
}

struct Node *createNode(int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Insert using level order
struct Node *insert(struct Node *root, int key) {
    if (root == NULL)
        return createNode(key);

    struct Queue *q = createQueue();
    enqueue(q, root);

    while (!isEmpty(q)) {
        struct Node *temp = dequeue(q);

        if (temp->left == NULL) {
            temp->left = createNode(key);
            break;
        } else {
            enqueue(q, temp->left);
        }

        if (temp->right == NULL) {
            temp->right = createNode(key);
            break;
        } else {
            enqueue(q, temp->right);
        }
    }

    return root;
}

// Traversals
void inorder(struct Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d->", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node *root) {
    if (root != NULL) {
        printf("%d->", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d->", root->data);
    }
}

// void levelOrder(struct Node *root) {
//     if (root == NULL)
//         return;

//     struct Queue *q = createQueue();
//     enqueue(q, root);

//     while (!isEmpty(q)) {
//         struct Node *current = dequeue(q);
//         printf("%d->", current->data);

//         if (current->left != NULL)
//             enqueue(q, current->left);
//         if (current->right != NULL)
//             enqueue(q, current->right);
//     }
// }

// BST-like Search
bool search(struct Node *root, int key) {
    if (root == NULL)
        return false;
    if (root->data == key)
        return true;
    return (key < root->data) ? search(root->left, key) : search(root->right, key);
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

// Tree Height
// int height(struct Node *root) {
//     if (root == NULL)
//         return -1;
//     return 1 + max(height(root->left), height(root->right));
// }

// Check balance helper
// int checkHeight(struct Node *root) {
//     if (root == NULL)
//         return 0;

//     int left = checkHeight(root->left);
//     if (left == -1) return -1;

//     int right = checkHeight(root->right);
//     if (right == -1) return -1;

//     if (abs(left - right) > 1)
//         return -1;

//     return 1 + max(left, right);
// }

// bool isBalanced(struct Node *root) {
//     return checkHeight(root) != -1;
// }

int main() {
    struct Node *root = createNode(10);
    root->left = createNode(11);
    root->left->left = createNode(7);
    root->right = createNode(9);
    root->right->left = createNode(15);
    root->right->right = createNode(8);

    int key = 12;

    printf("Inorder traversal before insertion: ");
    inorder(root);
    printf("\n");

    root = insert(root, key);

    printf("Inorder traversal after insertion: ");
    inorder(root);
    printf("\n");

    // printf("Level order traversal: ");
    // levelOrder(root);
    // printf("\n");

    printf("Preorder traversal: ");
    preorder(root);
    printf("\n");

    printf("Postorder traversal: ");
    postorder(root);
    printf("\n");

    if (search(root, key))
        printf("%d found in tree (BST style search).\n", key);
    else
        printf("%d not found in tree.\n", key);

   // printf("Height of tree: %d\n", height(root));

    // if (isBalanced(root))
    //     printf("The tree is balanced.\n");
    // else
    //     printf("The tree is not balanced.\n");

    return 0;
}
