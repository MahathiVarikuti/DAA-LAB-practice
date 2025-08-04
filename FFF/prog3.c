#include <stdio.h>
#include <stdlib.h>
#include <time.h>
struct Node
{
int data;
struct Node *left;
struct Node *right;
};
struct Node* createNode(int data)
{
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = data;
newNode->left = NULL;
newNode->right = NULL;
return newNode;
}
int countNodes(struct Node* root)
{
if (root == NULL)
{
return 0;
} else
{
return 1 + countNodes(root->left) + countNodes(root->right);
}
}
struct Node* buildCompleteTree(int arr[], int start, int end)
{
if (start > end)
{
return NULL;
}
int mid = (start + end) / 2;
struct Node* root = createNode(arr[mid]);
root->left = buildCompleteTree(arr, start, mid - 1);
root->right = buildCompleteTree(arr, mid + 1, end);
return root;
}
int main()
{
int n,i;
printf("Enter the number of nodes for the complete binary tree: ");
scanf("%d", &n);
int *arr = (int *)malloc(n * sizeof(int));
if (arr == NULL)
{
perror("Memory allocation failed");
return 1;
}
for (i = 0; i < n; i++)
{
arr[i] = i+1;
}
struct Node* root = buildCompleteTree(arr, 0, n - 1);
clock_t start, end;
double cpu_time_used;
start = clock();
int nodeCount = countNodes(root);
end = clock();
cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
printf("Number of nodes: %d\n", nodeCount);
printf("Time taken to count nodes in a tree of size %d: %f seconds\n", n, cpu_time_used);
free(arr);
return 0;
}
