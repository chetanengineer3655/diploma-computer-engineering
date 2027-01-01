// Insert nodes at the start and end of a singly linked list.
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

void clear_list(struct Node *head)
{
    while (head != NULL) {
        struct Node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void)
{
    struct Node *head = make_node(20);
    if (head == NULL) {
        return 1;
    }
    struct Node *first = make_node(10);
    struct Node *last = make_node(30);
    if (first == NULL || last == NULL) {
        free(first);
        free(last);
        clear_list(head);
        return 1;
    }
    first->next = head;
    head = first;
    head->next->next = last;
    struct Node *current = head;
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
    clear_list(head);
    return 0;
}
