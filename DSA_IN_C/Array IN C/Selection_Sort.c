#include<stdio.h>

void selectionSort(int a[],int n){
    for(int i =0;i<n;i++){
        int min =i;
        for(int j=i+1;j<n;j++){
            if(a[min]>a[j]){
                min =j;
            }
        }
        int temp;
        temp = a[i];
        a[i]=a[min];
        a[min]=temp;
    }
}
void printArray(int a[],int size){
    for(int i =0 ;i<size;i++){
        printf("%d",a[i]);
    }
}
int main(){
    int n;
    int a[10];
    printf("Enter the size of array : ");
    scanf("%d", &n);
    printf("Enter array element : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    selectionSort(a,n);
    printArray(a,n);
    return 0;
}