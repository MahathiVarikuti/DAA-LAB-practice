#include <stdio.h>
#include <stdlib.h>

// Define the structure of a tree node
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Function to search a key in the BST and insert if not found
struct Node* searchAndInsert(struct Node* root, int key) {
    if (root == NULL) {
        // If the tree is empty or we reach a leaf node, insert the key
        printf("Key not found. Inserting key %d.\n", key);
        return createNode(key);
    }

    if (key == root->data) {
        // If the key is found, display "key found"
        printf("Key found: %d\n", key);
    } else if (key < root->data) {
        // Recur to the left subtree
        root->left = searchAndInsert(root->left, key);
    } else {
        // Recur to the right subtree
        root->right = searchAndInsert(root->right, key);
    }

    return root;
}

// Function to display the BST (In-Order Traversal)
void inOrderTraversal(struct Node* root) {
    if (root != NULL) {
        inOrderTraversal(root->left);
        printf("%d ", root->data);
        inOrderTraversal(root->right);
    }
}

int main() {
    struct Node* root = NULL;
    int key, choice;

    while (1) {
        printf("1. Search and Insert\n");
        printf("2. Display Tree\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key to search/insert: ");
                scanf("%d", &key);
                root = searchAndInsert(root, key);
                break;
            case 2:
                printf("Binary Search Tree (In-Order): ");
                inOrderTraversal(root);
                printf("\n");
                break;
            case 3:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
