#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int p, int r) {
    int pivot = arr[p];
    int i = p;
    
    for (int j = p + 1; j <= r; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i], &arr[p]);
    return i;
}

int randomized_partition(int arr[], int p, int r) {
    int k = (rand() % (r - p + 1)) + p;
    swap(&arr[k], &arr[p]);
    return partition(arr, p, r);
}

void randQuickSort(int arr[], int p, int r) {
    if (p < r) {
        int q = randomized_partition(arr, p, r);
        randQuickSort(arr, p, q - 1);
        randQuickSort(arr, q + 1, r);
    }
}

int main() {
    srand(time(NULL));

    int n;
    printf("Enter the size of your array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter the elements of array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int p = 0, r = n - 1;
    randQuickSort(arr, p, r);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

