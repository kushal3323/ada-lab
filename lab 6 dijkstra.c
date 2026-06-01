#include <stdio.h>

#define MAX 100
#define INF 999999

int main() {
    int n, cost[MAX][MAX], dist[MAX], visited[MAX];
    int i, j, source, count, min, next;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");
    printf("Enter 0 if there is no edge between two vertices.\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter the source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);

    for (i = 0; i < n; i++) {
        dist[i] = cost[source][i];
        visited[i] = 0;
    }

    dist[source] = 0;
    visited[source] = 1;
    count = 1;

    while (count < n - 1) {
        min = INF;

        for (i = 0; i < n; i++) {
            if (dist[i] < min && !visited[i]) {
                min = dist[i];
                next = i;
            }
        }

        visited[next] = 1;

        for (i = 0; i < n; i++) {
            if (!visited[i]) {
                if (min + cost[next][i] < dist[i]) {
                    dist[i] = min + cost[next][i];
                }
            }
        }

        count++;
    }

    printf("\nShortest distances from source vertex %d:\n", source);

    for (i = 0; i < n; i++) {
        if (i != source) {
            printf("Distance from %d to %d = %d\n", source, i, dist[i]);
        }
    }

    return 0;
}
