#include<stdio.h>
int deleteElement(int arr[], int size,int K){
 if(K < 0 || K >= size){
    printf("Invalid Pasition ");
    return 0;
 }
 for(int j = K ; j<size-1;j++){
    arr[j] = arr[j+1];
 }

 size--;
}
 
  void printArray(int arr[] , int n){
      for(int i = 0;i<n;i++){
        printf("%d",arr[i]);
        printf("\n");
      }
  }
int main(){
    int size;
    printf("Enter the array size = ");
    scanf("%d",&size);
  int arr[100];
for(int i = 0; i<size;i++){
    printf("Array = ");
    scanf("%d",&arr[i]);
}
   int K;
   printf("Original array\n");
   printArray(arr,size);

   printf("Enter position  to delete = ");
   scanf("%d",&K);

   deleteElement(arr,size,K);

   printf("Update array : \n");
   printArray(arr,size);
   return 0;
}