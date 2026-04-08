#include<stdio.h>
int main(){
    int n;
    printf("Enter the job size ");
    scanf("%d",&n);
    int j[n],d[n],p[n];
    printf("Enter jobs ");
    for(int i =0;i<n;i++){
        scanf("%d",&j[i]);
    }
    printf("Enter deadlines ");
    for(int i =0;i<n;i++){
        scanf("%d",&d[i]);
    }
    printf("Enter profits ");
    for(int i =0;i<n;i++){
        scanf("%d",&p[i]);
    }
    
    return 0;
}