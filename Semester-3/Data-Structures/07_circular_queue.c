// Reuse a free place in a circular queue.
#include <stdio.h>

int main(void)
{
    int queue[3];
    int front = 0;
    int rear = -1;
    int count = 0;
    for (int i = 1; i <= 3; i++) {
        rear = (rear + 1) % 3;
        queue[rear] = i * 10;
        count = count + 1;
    }
    printf("Removed = %d\n", queue[front]);
    front = (front + 1) % 3;
    count = count - 1;
    if (count < 3) {
        rear = (rear + 1) % 3;
        queue[rear] = 40;
        count = count + 1;
    }
    for (int i = 0; i < count; i++) {
        printf("%d ", queue[(front + i) % 3]);
    }
    printf("\n");
    return 0;
}
