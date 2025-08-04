#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};


struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}


struct Node* insert(struct Node* node, int data) {
    if (node == NULL) return newNode(data);
    if (data < node->data)
        node->left = insert(node->left, data);
    else if (data > node->data)
        node->right = insert(node->right, data);
    return node;
}

int height(struct Node* node) {
    if (node == NULL) return 0;
    int leftHeight = height(node->left);
    int rightHeight = height(node->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}


int balanceFactor(struct Node* node) {
    if (node == NULL) return 0;
    return height(node->left) - height(node->right);
}

void printBalanceFactors(struct Node* node) {
    if (node != NULL) {
        printBalanceFactors(node->left);
        printf("Node %d: Balance Factor = %d\n", node->data, balanceFactor(node));
        printBalanceFactors(node->right);
    }
}

int main() {
    struct Node* root = NULL;
    int data;

    printf("Enter numbers to insert into the binary search tree (type -1 to end):\n");
    while (1) {
        printf("Enter number: ");
        scanf("%d", &data);
        if (data == -1)
            break;
        root = insert(root, data);
    }

    printBalanceFactors(root);

    return 0;
}
