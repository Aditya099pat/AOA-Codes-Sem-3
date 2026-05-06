#include <stdio.h>
#include <stdio.h>
#define max 10
void get_adj(int adj[10][10], int n) {
    int i, j;
    printf("Enter adjacency matrix elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }
    printf("The adjacency matrix is:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }
    printf("----------------------------\n");
}

void floyd_warshall(int adj[10][10], int n) {
    int i, j, k;
    for (k = 0; k < n; k++) {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (adj[i][k] + adj[k][j] < adj[i][j]) {
                    adj[i][j] = adj[i][k] + adj[k][j];
                }
            }
        }
     for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");

    }
    printf("----------------------------\n");
    }

    printf("The shortest distances are:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }
}

void main(){
    int n;
    int adj[10][10];
    printf("Enter number of vertices\n");
    scanf("%d",&n);
    get_adj(adj, n);
    floyd_warshall(adj, n);
}
