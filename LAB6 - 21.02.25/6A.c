#include <stdio.h>
#include <stdlib.h>

// Function to swap two elements
void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

// Partitioning function
int partition(int arr[], int low, int high, int* opcount) {
    int pivot = arr[high];
    int i, j;
    i = low - 1;

    for (j = low; j <= high - 1; j++) {
        (*opcount)++;
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

// Quick Sort function
void quickSort(int arr[], int low, int high, int* opcount) {
    if (low < high) {
        int pi = partition(arr, low, high, opcount);
        quickSort(arr, low, pi - 1, opcount);
        quickSort(arr, pi + 1, high, opcount);
    }
}

// Function to print an array
void printArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n, i, opcount = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    quickSort(arr, 0, n - 1, &opcount);
    printf("Sorted array: ");
    printArray(arr, n);
    printf("Operation count: %d\n", opcount);

    free(arr);
    return 0;
}
