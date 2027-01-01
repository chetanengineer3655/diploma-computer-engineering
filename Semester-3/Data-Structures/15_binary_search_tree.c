// Insert, search and delete a value in a binary search tree.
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

struct TreeNode *insert(struct TreeNode *root, int value)
{
    if (root == NULL) {
        return new_node(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    return root;
}
int search(struct TreeNode *root, int value)
{
    if (root == NULL) {
        return 0;
    }
    if (root->data == value) {
        return 1;
    }
    if (value < root->data) {
        return search(root->left, value);
    }
    return search(root->right, value);
}
struct TreeNode *delete_node(struct TreeNode *root, int value)
{
    if (root == NULL) {
        return NULL;
    }
    if (value < root->data) {
        root->left = delete_node(root->left, value);
    }
    else if (value > root->data) {
        root->right = delete_node(root->right, value);
    }
    else {
        if (root->left == NULL) {
            struct TreeNode *right = root->right;
            free(root);
            return right;
        }
        if (root->right == NULL) {
            struct TreeNode *left = root->left;
            free(root);
            return left;
        }
        struct TreeNode *next = root->right;
        while (next->left != NULL) {
            next = next->left;
        }
        root->data = next->data;
        root->right = delete_node(root->right, next->data);
    }
    return root;
}

int main(void)
{
    struct TreeNode *root = NULL;
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    if (search(root, 10) == 1) {
        printf("10 found\n");
    }
    root = delete_node(root, 10);
    inorder(root);
    printf("\n");
    clear_tree(root);
    return 0;
}
