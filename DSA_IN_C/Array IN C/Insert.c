#include<stdio.h>
int insertElement(int arr[], int size,int K,int element){
 if(K < 0 || K > size){
    printf("Invalid Pasition ");
    return 0;
 }
 for(int j = size ; j>K;j--){
    arr[j] = arr[j-1];
 }
 arr[K] = element;
 size++;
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
   int K,element;
   printf("Original array");
   printArray(arr,size);

   printf("Enter position = %d",size);
   scanf("%d",&K);
   printf("Enter element to insert = ");
   scanf("%d",&element);

   insertElement(arr,size,K,element);
   printf("Update array : ");
   printArray(arr,size);
   return 0;
}
