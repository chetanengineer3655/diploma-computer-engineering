// Move forward and backward through two linked nodes.
#include <stdio.h>

#include <stdlib.h>
struct Item {
    int data;
    struct Item *prev;
    struct Item *next;
};

int main(void)
{
    struct Item *first = malloc(sizeof(struct Item));
    struct Item *second = malloc(sizeof(struct Item));
    if (first == NULL || second == NULL) {
        free(first);
        free(second);
        return 1;
    }
    first->data = 10;
    first->prev = NULL;
    first->next = second;
    second->data = 20;
    second->prev = first;
    second->next = NULL;
    printf("Forward: %d %d\n", first->data, first->next->data);
    printf("Backward: %d %d\n", second->data, second->prev->data);
    free(first);
    free(second);
    return 0;
}
