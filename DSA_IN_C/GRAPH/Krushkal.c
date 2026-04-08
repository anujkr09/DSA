#include<stdio.h>
#define MAX 30

typedef struct edge {
	int u, v, w;
}edge;

typedef struct edge_list{
	edge data[MAX];
	int n;
}edge_list;

int G[MAX][MAX], n = 6;
edge_list elist, span_list;

void Print(edge_list list){
    int cost=0;
	for(int i = 0; i<list.n; i++){
		printf("%d - %d : %d\n", list.data[i].u, list.data[i].v, list.data[i].w);
        cost = cost+list.data[i].w;
	}
    printf("\n spanning tree : %d",cost);
}
int main(){
	
		elist.n = 0;
	int	G[MAX][MAX] = { {0, 4, 4, 0, 0, 0},
                        {4, 0, 2, 0, 0, 0}, 
	 		            {4, 2, 0, 3, 4, 0},
	 		            {0, 0, 3, 0, 3, 0},
	 		            {0, 0, 4, 3, 0, 0},
			            {0, 0, 2, 0, 3, 0} };
			
	for(int i = 1; i<n; i++){
	
	for(int j = 0; j<i; j++){
		if(G[i][j] != 0){
			elist.data[elist.n].u = i;
			elist.data[elist.n].v = j;
			elist.data[elist.n].w = G[i][j];
			elist.n++;
		}
	}
}
Print(elist);
	printf("\n");	
	return 0;
}