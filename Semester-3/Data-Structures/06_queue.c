// Insert and remove values from a simple queue.
#include <stdio.h>

int main(void)
{
    int queue[5];
    int front = 0;
    int rear = -1;
    rear = rear + 1;
    queue[rear] = 10;
    rear = rear + 1;
    queue[rear] = 20;
    if (front <= rear) {
        printf("Removed = %d\n", queue[front]);
        front = front + 1;
    }
    if (front <= rear) {
        printf("Front = %d\n", queue[front]);
    }
    return 0;
}
