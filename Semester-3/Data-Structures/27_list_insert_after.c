// Insert a node after a given value in a singly linked list.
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
    struct Node *head = make_node(10);
    if (head == NULL) {
        return 1;
    }
    head->next = make_node(30);
    if (head->next == NULL) {
        clear_list(head);
        return 1;
    }
    struct Node *current = head;
    while (current != NULL && current->data != 10) {
        current = current->next;
    }
    if (current != NULL) {
        struct Node *new_item = make_node(20);
        if (new_item != NULL) {
            new_item->next = current->next;
            current->next = new_item;
        }
    }
    current = head;
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");
    clear_list(head);
    return 0;
}
