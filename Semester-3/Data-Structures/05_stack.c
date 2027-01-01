// Push and pop values using an array stack.
#include <stdio.h>

int main(void)
{
    int stack[5];
    int top = -1;
    top = top + 1;
    stack[top] = 10;
    top = top + 1;
    stack[top] = 20;
    if (top >= 0) {
        printf("Popped = %d\n", stack[top]);
        top = top - 1;
    }
    if (top >= 0) {
        printf("Top = %d\n", stack[top]);
    }
    return 0;
}
