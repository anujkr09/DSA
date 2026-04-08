#include <stdio.h>

void bubbleSort(int a[], int n)
{
    int temp;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] >= a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
void printArray(int a[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d", a[i]);
    }
}
int main()
{
    int a[10];
    printf("Enter the size of array : ");
    scanf("%d", &n);
    printf("Enter array element : ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    bubbleSort(a, n);
    printArray(a, n);
    return 0;
}