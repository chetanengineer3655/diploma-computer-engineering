// Visit graph vertices using depth first search.
#include <stdio.h>

void dfs(int graph[4][4], int visited[4], int vertex)
{
    visited[vertex] = 1;
    printf("%d ", vertex);
    for (int i = 0; i < 4; i++) {
        if (graph[vertex][i] == 1 && visited[i] == 0) {
            dfs(graph, visited, i);
        }
    }
}

int main(void)
{
    int graph[4][4] = {
        {0, 1, 1, 0}, {1, 0, 0, 1}, {1, 0, 0, 1}, {0, 1, 1, 0}
    };
    int visited[4] = {0, 0, 0, 0};
    dfs(graph, visited, 0);
    printf("\n");
    return 0;
}
