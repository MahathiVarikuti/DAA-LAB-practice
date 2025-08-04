#include <stdio.h>
#include <stdlib.h>

// Define the structure of a node
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Function to add a node at the front
void addAtFront(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = *head;
    if (*head != NULL) {
        (*head)->prev = newNode;
    }
    *head = newNode;
}

// Function to insert a node to the left of a given key
void insertLeft(struct Node** head, int key, int newData) {
    struct Node* temp = *head;
    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Key not found.\n");
        return;
    }
    struct Node* newNode = createNode(newData);
    newNode->next = temp;
    newNode->prev = temp->prev;
    if (temp->prev != NULL) {
        temp->prev->next = newNode;
    } else {
        *head = newNode;
    }
    temp->prev = newNode;
}

// Function to delete all occurrences of a given key
void deleteKey(struct Node** head, int key) {
    struct Node* temp = *head;
    int found = 0;
    while (temp != NULL) {
        if (temp->data == key) {
            struct Node* next = temp->next;
            if (temp->prev != NULL) {
                temp->prev->next = temp->next;
            } else {
                *head = temp->next;
            }
            if (temp->next != NULL) {
                temp->next->prev = temp->prev;
            }
            free(temp);
            temp = next;
            found = 1;
        } else {
            temp = temp->next;
        }
    }
    if (!found) {
        printf("Key not found.\n");
    }
}

// Function to search for a node based on its key value
struct Node* search(struct Node* head, int key) {
    struct Node* temp = head;
    while (temp != NULL) {
        if (temp->data == key) {
            return temp;
        }
        temp = temp->next;
    }
    return NULL;
}

// Function to display the contents of the list
void display(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    int choice, data, key;

    while (1) {
        printf("1. Add at front\n");
        printf("2. Insert left of key\n");
        printf("3. Delete key\n");
        printf("4. Search key\n");
        printf("5. Display list\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                addAtFront(&head, data);
                break;
            case 2:
                printf("Enter key: ");
                scanf("%d", &key);
                printf("Enter new data: ");
                scanf("%d", &data);
                insertLeft(&head, key, data);
                break;
            case 3:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                deleteKey(&head, key);
                break;
            case 4:
                printf("Enter key to search: ");
                scanf("%d", &key);
                struct Node* result = search(head, key);
                if (result != NULL) {
                    printf("Key found: %d\n", result->data);
                } else {
                    printf("Key not found.\n");
                }
                break;
            case 5:
                display(head);
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
