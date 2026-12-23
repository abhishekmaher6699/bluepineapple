#include <stdio.h>

void inorderTraversal(int i, int nodes[], int n) {

    if (i >= n || nodes[i] == -1) return;
    inorderTraversal(2 * i + 1, nodes, n);
    printf("%d ", nodes[i]);
    inorderTraversal(2 * i + 2, nodes, n);
}

void preorderTraversal(int i, int nodes[], int n) {

    if (i >= n || nodes[i] == -1) return;
    printf("%d ", nodes[i]);
    preorderTraversal(2 * i + 1, nodes, n);
    preorderTraversal(2 * i + 2, nodes, n);
}

void postorderTraversal(int i, int nodes[], int n) {

    if (i >= n || nodes[i] == -1) return;
    postorderTraversal(2 * i + 1, nodes, n);
    postorderTraversal(2 * i + 2, nodes, n);
    printf("%d ", nodes[i]);

}

int main() {
    int nodes[] = {1,2,3,4,5,6,-1};
    int n = sizeof(nodes) / sizeof(nodes[0]);

    printf("Inorder traversal: ");
    inorderTraversal(0, nodes, n);
    printf("\n");

    printf("Preorder traversal: ");
    preorderTraversal(0, nodes, n);
    printf("\n");

    printf("Postorder traversal: ");
    postorderTraversal(0, nodes, n);
    printf("\n");

}