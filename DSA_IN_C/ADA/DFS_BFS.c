#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1, v;
void addEdge(int u, int v)
{
    adj[u][v] = 1;
}
void DFS(int start)
{
    printf("%d ", start);
    visited[start] = 1;
    for (int i = 0; i < v; i++)
    {
        if (adj[start][i] && !visited[i])
        {
            DFS(i);
            
        }
    }
}

void BFS(int start)
{
    front = rear = 0;
    queue[rear++] = start;
    visited[start] = 1;
    while (front < rear)
    {
        int cr = queue[front++];
        printf("%d ", cr);

        for (int i = 0; i < v; i++)
        {
            if (adj[cr][i] && !visited[i])
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int edge, u, start;
    printf("Enter number of vertices : ");
    scanf("%d", &v);
    printf("Enter  number of edges : ");
    scanf("%d", &edge);
    for(int i=0;i<v;i++){
        for(int j =0;j<v;j++){
            adj[i][j]=0;
        }
    }
    printf("Enter edge (u,v):\n");
    for (int i = 0; i < edge; i++)
    {
        scanf("%d %d", &u, &start);
        addEdge(u, start);
    }

    printf("Enter starting vertex for DFS : ");
    scanf("%d", &start);
    for (int i = 0; i < v; i++)
        visited[i] = 0;
    printf("DFS traversal  : \n");
    DFS(start);


    printf("\n Enter starting vertex  for BFS : ");
    scanf("%d", &start);
    for (int i = 0; i < v; i++)
        visited[i] = 0;
    printf("BFS traversal : \n");
    BFS(start);

    return 0;
}