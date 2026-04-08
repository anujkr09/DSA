#include <stdio.h>
#include <limits.h>
#define V 5
int minDistance(int dist[], int sptSet[])
{
    int min=INT_MAX,min_index=-1;
    for (int v = 0; v < V; v++)
        if (!sptSet[v] && dist[v] <= min)
            min = dist[v], min_index = v;

    return min_index;
}
void printSolution(int dist[])
{
    printf("Vertex \t Distance from Source\n");
    for (int i = 0; i < V; i++)
        printf("%d \t %d\n", i, dist[i]);
}

void dijkstra(int graph[V][V], int src)
{
    int dist[V];
   int sptSet[V];
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX,sptSet[i] = 0; // false
    dist[src] = 0;

    for (int count = 0; count < V - 1; count++)
    {
        int u = minDistance(dist, sptSet);

        sptSet[u] = 1;   // true

        for (int w = 0; w < V; w++)
            if (!sptSet[w] && graph[u][w] && dist[u] != INT_MAX &&
                 dist[w] > dist[u] + graph[u][w])

                dist[w] = dist[u] + graph[u][w];
    }
    printSolution(dist);
}
int main()
{
    int graph[V][V] = {
        {0, 10, 0, 5, 0},
        {0, 0, 1, 2, 0},
        {0, 0, 0, 0, 4},
        {0, 3, 9, 0, 2},
        {7, 0, 6, 0, 0}};

        dijkstra(graph, 0);
    return 0;
}