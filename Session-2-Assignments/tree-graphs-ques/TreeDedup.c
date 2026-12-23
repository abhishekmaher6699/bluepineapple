#include <stdlib.h>
#include <stdio.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* createNode(int value) {
    struct Node* newNode = malloc(sizeof(struct Node));

    if (newNode == NULL) {
        perror("Failed to allocate memory for new node");
        exit(EXIT_FAILURE);
    }

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void inorderTraversal(struct Node* node) {
    if (node == NULL) {
        return;
    }

    inorderTraversal(node->left);
    printf("%d ", node->data);
    inorderTraversal(node->right);
}

int isDuplicate(int value, int seen[], int *count) {

    for (int i = 0; i < *count; i++) {
        if (seen[i] == value) {
            return 1;
        }
    }

    seen[*count] = value;
    (*count)++;

    return 0;
    
}

struct Node* deduplicate(struct Node* root, int seen[], int *count) {

    if (root == NULL) {
        return NULL;
    }

    struct Node* left = deduplicate(root->left, seen, count);
    struct Node* right = deduplicate(root->right, seen, count);  
    
    int duplicated = isDuplicate(root->data, seen, count);

    if (!duplicated) {
        root->left = left;
        root->right = right;
        return root;
    }

    if (left == NULL) {
        free(root);
        return right;
    }

    if (right == NULL) {
        free(root);
        return left;
    }

    struct Node* current = left;

    while (current->right != NULL) {
        current = current->right;
    }

    current->right = right;

    free(root);
    return left;

}

int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(1);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(4);


    int seen[100];
    int count = 0;

    printf("Inorder traversal before deduplication: ");
    inorderTraversal(root);
    printf("\n");

    root = deduplicate(root, seen, &count);


    printf("Inorder traversal after deduplication: ");
    inorderTraversal(root);
    printf("\n");
}