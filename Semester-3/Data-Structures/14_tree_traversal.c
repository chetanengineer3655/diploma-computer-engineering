// Print a binary tree in three traversal orders.
#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
};
struct TreeNode *new_node(int value)
{
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    if (node != NULL) {
        node->data = value;
        node->left = NULL;
        node->right = NULL;
    }
    return node;
}
void inorder(struct TreeNode *root)
{
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
void clear_tree(struct TreeNode *root)
{
    if (root == NULL) {
        return;
    }
    clear_tree(root->left);
    clear_tree(root->right);
    free(root);
}

void preorder(struct TreeNode *root)
{
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct TreeNode *root)
{
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main(void)
{
    struct TreeNode *root = new_node(20);
    if (root == NULL) {
        return 1;
    }
    root->left = new_node(10);
    root->right = new_node(30);
    printf("Inorder: ");
    inorder(root);
    printf("\nPreorder: ");
    preorder(root);
    printf("\nPostorder: ");
    postorder(root);
    printf("\n");
    clear_tree(root);
    return 0;
}
