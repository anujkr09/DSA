#include<stdio.h>
int main(){
    int n,i,j,temp,ar[10];
    printf("Enter the array size =");
    scanf("%d",&n);
    printf("Enter the array element = \n");
      for(i=1;i<=n;i++){
     scanf("%d",&ar[i]);  
     }
    //  printf("Enter element which you want search :");
    //  scanf("%d",&element)
        for(i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                if(ar[j]>ar[j+1]){
                   temp=ar[j];
                   ar[j]=ar[j+1];
                   ar[j+1]=temp;
                }
            }
        }
        printf("Sort array :\n");
        for(i=0;i<n;i++){
     printf("%d ",ar[i]);  
     }

     


    // int arr[8]={1,5,6,8,5,4,5,4};
    // int max= INT_MIN;
    // int smax= INT_MIN;
    // for(int i=0;i<=7;i++){
    //     if(max<arr[i]){
    //         smax=max;
    //         max=arr[i];

    //     }
    //     else if (smax<arr[i]){
    //          smax=arr[i];
    //     }
    // }
    // printf("%d",smax);

     return 0;
}