#include <stdio.h>
#include <stdlib.h>
struct Node
{
int data;
struct Node* left, *right;
};
struct Node* newNode(int data)
{
struct Node* node = (struct Node*)malloc(sizeof(struct Node));
node->data = data;
node->left = node->right = NULL;
return node;
}
int heightAndDiameter(struct Node* root, int* diameter)
{
if (root == NULL) return 0;
int leftHeight = heightAndDiameter(root->left, diameter);
int rightHeight = heightAndDiameter(root->right, diameter);
int maxDiameter = leftHeight + rightHeight + 1;
if (maxDiameter > *diameter)
*diameter = maxDiameter;
return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}
int findDiameter(struct Node* root)
{
int diameter = 0;
heightAndDiameter(root, &diameter);
return diameter;
}
int main()
{
struct Node* root = newNode(1);
root->left = newNode(2);
root->right = newNode(3);
root->left->left = newNode(4);
root->left->right = newNode(5);
root->right->left = newNode(6);
root->right->right = newNode(7);
root->left->left->left = newNode(8);
printf("Diameter of the binary tree is: %d\n", findDiameter(root));
return 0;
}
