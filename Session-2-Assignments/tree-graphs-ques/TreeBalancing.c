#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int data) {

    struct Node* newNode = malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node* root, int data) {

    if (root == NULL) {
        return createNode(data);
    }

    if (data < root->data) {
        root->left = insert(root->left, data);
    }
    else if (data > root->data) {
        root->right = insert(root->right, data);
    }

    return root;
}

int height(struct Node *root) {
    if (root == NULL) {
        return -1;
    }

    int left = height(root->left);
    int right = height(root->right);

    return 1 + (left > right ? left : right);

}

int balanceFactor(struct Node* root) {
    if (root == NULL) {
        return 0;
    }

    return height(root->left) - height(root->right);
}

struct Node* rightRotate(struct Node* z) {
    
    struct Node* y = z->left;
    struct Node* T2 = y->right;

    y->right = z;
    z->left = T2;
    
    return y;
}

struct Node* leftRotate(struct Node* z) {

    struct Node *y = z->right;
    struct Node *T2 = y->left;

    y->left = z;
    z->right = T2;

    return y;
}


struct Node* balance(struct Node* root) {
    if (root == NULL) {
        return NULL;
    }

    root->left = balance(root->left);
    root->right = balance(root->right);

    int bf = balanceFactor(root);

    if (bf > 1 && balanceFactor(root->left) >= 0) {
        return rightRotate(root);
    }

    if (bf > 1 && balanceFactor(root->left) < 0) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (bf < -1 && balanceFactor(root->right) <= 0) {
        return leftRotate(root);
    }

    if (bf < -1 && balanceFactor(root->right) > 0) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

int main() {

    struct Node* root = NULL;

    int values[] = {50, 40, 30, 20, 10, 60, 70,80,90,100,110};

    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++) {
        root = insert(root, values[i]);
    }

    printf("Before balancing:\n");
    printf("Height: %d\n", height(root));

    printf("\nAfter balancing:\n");
    printf("Height: %d\n", height(root));

    return 0;
}