// Visit graph vertices using a queue (breadth first search).
#include <stdio.h>

int main(void)
{
    int graph[4][4] = {
        {0, 1, 1, 0}, {1, 0, 0, 1}, {1, 0, 0, 1}, {0, 1, 1, 0}
    };
    int visited[4] = {0, 0, 0, 0};
    int queue[4];
    int front = 0;
    int rear = 0;
    queue[rear] = 0;
    rear = rear + 1;
    visited[0] = 1;
    while (front < rear) {
        int vertex = queue[front];
        front = front + 1;
        printf("%d ", vertex);
        for (int i = 0; i < 4; i++) {
            if (graph[vertex][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear] = i;
                rear = rear + 1;
            }
        }
    }
    printf("\n");
    return 0;
}
