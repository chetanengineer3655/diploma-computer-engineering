// Visit each node once in a circular linked list.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *make_node(int value)
{
    struct Node *node = malloc(sizeof(struct Node));
    if (node != NULL) {
        node->data = value;
        node->next = NULL;
    }
    return node;
}

int main(void)
{
    struct Node *first = make_node(10);
    struct Node *second = make_node(20);
    if (first == NULL || second == NULL) {
        free(first);
        free(second);
        return 1;
    }
    first->next = second;
    second->next = first;
    struct Node *current = first;
    do {
        printf("%d ", current->data);
        current = current->next;
    } while (current != first);
    printf("\n");
    free(first);
    free(second);
    return 0;
}
