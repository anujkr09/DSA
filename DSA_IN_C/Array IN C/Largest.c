#include<stdio.h>
#include<limits.h>
int getMax(int num[] , int size){
    int max = INT_MIN;
    for(int i =0;i<size;i++){
        if(num[i]>max){
            max = num[i];
        }
    }
    return max;
}
int main(){
    int size;
    printf("Enter the array size = ");
    scanf("%d",&size);
 int num[100];
for(int i = 0; i<size;i++){
    printf("Array = ");
 scanf("%d",&num[i]);
}
 int sizee = sizeof(num)/sizeof(num[0]);
 printf("Largest element = %d",getMax(num,size));
 return 0;
}