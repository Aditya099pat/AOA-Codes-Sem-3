#include <stdio.h>
#define INF 99
#define MAX 10

void addEdge(int a[][MAX], int vertices, int des, int src, int weight) {
        a[des][src] = weight;
        a[src][des] = weight;
}

void initialise_matrix(int a[][MAX], int vertices) {
        for (int i = 0; i < vertices; i++) {
                for (int j = 0; j < vertices; j++) {
                        if (i == j)
                                a[i][j] = 0;
                        else
                                a[i][j] = INF;/*
                                0 1 1 1 0
                                1 0 1 1 1
                                1 1 0 1 0
                                1 1 1 0 1
                                0 1 0 1 0 */
                }
        }
}


int min_path(int dist[], int visited[], int vertices) {
        int min = INF, min_index = -1;
        for (int v = 0; v < vertices; v++) {
                if (!visited[v] && dist[v] <= min) {
                        min = dist[v];
                        min_index = v;
                }
        }
        return min_index;
}
void apply_dijkstra(){


}

int main() {
        int graph[MAX][MAX];
        int vertices, start = 0, choice = 0, des, src, weight;

        printf("Enter the number of vertices: ");
        scanf("%d", &vertices);

        initialise_matrix(graph, vertices);

        while (choice != 3) {
                printf("\n1. Add Edge\n2. Run Dijkstra\n3. Exit\nEnter choice: ");
                scanf("%d", &choice);

                switch (choice) {
                        case 1: printf("Enter source: ");
                                    scanf("%d", &src);
                                    printf("Enter destination: ");
                                    scanf("%d", &des);
                                    printf("Enter weight: ");
                                    scanf("%d", &weight);
                                    addEdge(graph, vertices, des - 1, src - 1, weight);
                                    break;
                        case 2:
                                    printf("Enter start vertex: ");
                                    scanf("%d", &start);
                                    dijakstra(graph, vertices, start - 1);
                                    break;
                }
        }
        return 0;
}
