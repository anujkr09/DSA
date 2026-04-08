#include <stdio.h>
#include <stdbool.h>


void print(int *arr, int s, int e) {
    for (int i = s; i <= e; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

bool binarySearch(int *arr, int s, int e, int k) {
    printf("\n");
    print(arr, s, e);

    // base case
    if (s > e)
        return false; // element is not found

    int mid = s + (e - s) / 2;
    printf("Value of mid is %d\n", arr[mid]);

    if (arr[mid] == k)
        return true; // element is found

    if (arr[mid] < k) {
        return binarySearch(arr, mid + 1, e, k);
    } else {
        return binarySearch(arr, s, mid - 1, k);
    }
}

int main() {
    int arr[6] = {2, 4, 6, 10, 14, 18};
    int size = 6;
    int key = 10;

    if (binarySearch(arr, 0, size - 1, key)) {
        printf("Present\n");
    } else {
        printf("Not Present\n");
    }

    return 0;
}