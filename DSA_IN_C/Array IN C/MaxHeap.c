#include <stdio.h>

void Insert(int arr[], int size)
{
    int i = size - 1; 
    int item = arr[i];
    while (i > 0 && arr[(i - 1) / 2] < item)
    {
        arr[i] = arr[(i - 1) / 2];
        i = (i - 1) / 2;
    }
    arr[i] = item;
}
void Adjust(int arr[],int i,int size){

    int j=2*i;
    int item = arr[i];
    while(j<=size){
        if((j<size) && arr[j]<arr[j+1]){
            j=j+1;
        }
        if(item>=arr[j])
        break;
        arr[(j-1)/2]=arr[j];
        j=2*i;
    }
    arr[(j-1)/2]=item;
}
void Delete(int arr[], int size, int x)
{
    if(size == 0)
    {
        printf("Heap is empty");
    }
    else
    {
        x = arr[1];
        arr[1] = arr[size];
        Adjust(arr,1,size-1);
    }
}

void printArray(int arr[], int n)
{
    printf("Heap array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int size;
    printf("Enter the array size = ");
    scanf("%d", &size);

    int arr[100];

    for (int i = 0; i < size; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
        Insert(arr, i + 1); // i + 1 is the current heap size
    }
    Insert(arr, size);
    printArray(arr, size);
    Adjust(arr,1,size);
    printf("Delete :\n");
    Delete(arr,size,1);
    printArray(arr, size);
    return 0;
}