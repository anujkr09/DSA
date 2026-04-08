#include <stdio.h>
#include <limits.h>

#define N 8
#define INF INT_MAX

int shortestDist(int graph[N][N])
{
    int cost[N], d[N];
    cost[N - 1] = 0;
    d[N - 1] = -1;
    for (int i = N - 2; i >= 0; i--)
    {
        cost[i] = INF;
        d[i] = -1;
        for (int j = i + 1; j < N; j++)
        {
            if (graph[i][j] != INF && cost[j] != INF)
            {
                if (graph[i][j] + cost[j] < cost[i])
                {
                    cost[i] = graph[i][j] + cost[j];
                    d[i] = j;
                }
            }
        }
    }
    printf("Shortest path from 0 to %d: ", N - 1);
    int i = 0;
    while (i != -1)
    {
        printf("%d ", i);
        i = d[i];
    }
    printf("\n");

    return cost[0];
}

int main()
{
    int graph[N][N] =
        {{INF, 1, 2, 5, INF, INF, INF, INF},
         {INF, INF, INF, INF, 4, 11, INF, INF},
         {INF, INF, INF, INF, 9, 5, 16, INF},
         {INF, INF, INF, INF, INF, INF, 2, INF},
        //  {INF, INF, INF, INF, INF, INF, INF, 18},
        //  {INF, INF, INF, INF, INF, INF, INF, 13},
        //  {INF, INF, INF, INF, INF, INF, INF, 2},
        //  {INF, INF, INF, INF, INF, INF, INF, INF}
        };

    int result = shortestDist(graph);
    printf("Minimum cost from 0 to %d is %d\n", N - 1, result);
    return 0;
}
