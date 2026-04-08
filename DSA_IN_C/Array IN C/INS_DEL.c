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
//                       delete 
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
  void printArrayy(int arr[] , int n){
      for(int i = 0;i<n;i++){
        printf("%d",arr[i]);
        printf("\n");
      }
  }
int main(){
     int arr[100],size,K,element;
     int choice;
        while(1){
              printf("\nChoose the number \n");
              printf("1. Insertion\n");
              printf("2. Deletion\n");
              printf("Enter your choice : ");
              scanf("%d",&choice);
      switch(choice){
               case 1:
               printf("----------INSERTION : ------------\n");
                   printf("Enter the array size = ");
                   scanf("%d",&size);
                   for(int i = 0; i<size;i++){
                     printf("Array = ");
                     scanf("%d",&arr[i]);
                    }
                   printf("Original array:\n");
                   printArray(arr,size);
                  printf("Enter position = ",size);
                  scanf("%d",&K);
                  printf("Enter element to insert = ");
                  scanf("%d",&element);
                  insertElement(arr,size,K,element);
                  printf("Update array : \n");
                  printArray(arr,size);
                  break;
   case 2:
  printf("------------DELETION :------------\n");
      printf("Enter the array size = ");
      scanf("%d",&size);
      for(int i = 0; i<size;i++){
       printf("Array = ");
       scanf("%d",&arr[i]);
      }
      printf("Original array\n");
      printArrayy(arr,size);
      printf("Enter position  to delete = \n");
      scanf("%d",&K);
      printf("Enter element to delete = ");
      scanf("%d",&element);
      deleteElement(arr,size,K);
      printf("Update array : \n");
      printArrayy(arr,size);
      break;  
              default :
                printf("Invalid number->Try again:\n");
            }
        }
        return 0;
    }