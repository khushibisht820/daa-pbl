//experiment6.1

#include <stdio.h>
#define MAX 100
#define INF 999999

int main() {
    int n, graph[MAX][MAX], dist[MAX];
    int visited[MAX] = {0};
    int i, j, source, u, min;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of vertices!\n");
        return 1;
    }

    printf("Enter adjacency matrix (0 means no edge):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
            if (graph[i][j] < 0) {
                printf("Negative weights are not allowed!\n");
                return 1;
            }
        }
    }

    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);

    if (source < 0 || source >= n) {
        printf("Invalid source vertex!\n");
        return 1;
    }

    for (i = 0; i < n; i++)
        dist[i] = INF;

    dist[source] = 0;

    for (i = 0; i < n; i++) {
        min = INF;
        u = -1;

        for (j = 0; j < n; j++) {
            if (!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (j = 0; j < n; j++) {
            if (!visited[j] && graph[u][j] > 0 &&
                dist[u] + graph[u][j] < dist[j]) {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    printf("\nShortest distances from source %d:\n", source);
    for (i = 0; i < n; i++) {
        if (dist[i] == INF)
            printf("To vertex %d = Unreachable\n", i);
        else
            printf("To vertex %d = %d\n", i, dist[i]);
    }

    return 0;
}

//experiment6.2
