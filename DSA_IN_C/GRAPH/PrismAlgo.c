#include <stdio.h>
#define INF 9999
#define V 5

int totalCost = 0;

void Prim(int graph[V][V], int n) {
    int selected[V] = {0};
    int no_of_edges = 0;
    selected[0] = 1;

    printf("Edges in the Minimum Spanning Tree:\n");

    while (no_of_edges < n - 1) {
        int min = INF;
        int x = 0, y = 0;

        for (int i = 0; i < n; i++) {
            if (selected[i]) {
                for (int j = 0; j < n; j++) {
                    if (!selected[j] && graph[i][j]) {
                        if (min > graph[i][j]) {
                            min = graph[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }

        printf("%d -> %d : %d\n", x, y, graph[x][y]);
        totalCost += graph[x][y];
        selected[y] = 1;
        no_of_edges++;
    }

    printf("\nTotal cost of MST: %d\n", totalCost);
}

int main() {
    int graph[V][V] = {
        {0, 10, 0, 5, 0},
        {0, 0, 1, 2, 0},
        {0, 0, 0, 0, 4},
        {0, 3, 9, 0, 2},
        {7, 0, 6, 0, 0}
    };

    Prim(graph, V);
    return 0;
}
