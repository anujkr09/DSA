#include<stdio.h>
int main(){
    int n,i,j,temp,ar[10],element;
    printf("Enter the  size of array = ");
    scanf("%d",&n);
    printf("Enter the element of array = \n");
      for(i=1;i<=n;i++){
     scanf("%d",&ar[i]);  
     }
      printf("Enter element which you want search :");
      scanf("%d",&element);
        for(i=1;i<=n;i++){
            if(ar[i]==element){
                printf(" At index %d element is found :\n",i);
                scanf("%d",element);
            }
            for(int j=0;j<=n;j++){
                if(ar[j]>ar[j+1]){
                   temp=ar[j];
                   ar[j]=ar[j+1];
                   ar[j+1]=temp;
                }
            }
        }
        for(i=1;i<n;i++){
     printf("%d ",ar[i]);  
     }
     return 0;
}