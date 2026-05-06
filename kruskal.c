#include <stdio.h>
#include <stdlib.h>

void DFSUtil(int** graph, int V, int v, int* visited) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < V; i++) {
        if (graph[v][i] && !visited[i]) {
            DFSUtil(graph, V, i, visited);
        }
    }
}

void DFS(int** graph, int V, int start) {
    int* visited = (int*)malloc(V * sizeof(int));
    for (int i = 0; i < V; i++) visited[i] = 0;

    printf("DFS Traversal starting from vertex %d: ", start);
    DFSUtil(graph, V, start, visited);
    printf("\n");

    free(visited);
}

int main() {
    int V;
    printf("Enter number of vertices: ");
    scanf("%d", &V);
    int** graph = (int**)malloc(V * sizeof(int*));
    for (int i = 0; i < V; i++)
        graph[i] = (int*)malloc(V * sizeof(int));
    printf("Enter adjacency matrix (use 1 for edge, 0 for no edge):\n");
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            scanf("%d", &graph[i][j]);
    int start;
    printf("Enter starting vertex for DFS (0 to %d): ", V - 1);
    scanf("%d", &start);
    DFS(graph, V, start);
    for (int i = 0; i < V; i++)
        free(graph[i]);
    free(graph);
    return 0;
}



/*
0 10 6 5 0
10 0 0 15 2
6 0 0 4 0
5 15 4 0 0
0 2 0 0 0
*/
