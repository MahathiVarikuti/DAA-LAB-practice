#include <stdio.h>
#include <stdlib.h>

// Function to merge two subarrays
void merge(int arr[], int l, int m, int r, int* opcount) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int i, j, k;
    int L[n1], R[n2];
    for (i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    i = 0;
    j = 0;
    k = l;

    while (i < n1 && j < n2) {
        (*opcount)++;
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Merge Sort function
void mergeSort(int arr[], int l, int r, int* opcount) {
    if (l < r) {
        int m = l + (r - l) / 2;

        mergeSort(arr, l, m, opcount);
        mergeSort(arr, m + 1, r, opcount);

        merge(arr, l, m, r, opcount);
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

    mergeSort(arr, 0, n - 1, &opcount);
    printf("Sorted array: ");
    printArray(arr, n);
    printf("Operation count: %d\n", opcount);

    free(arr);
    return 0;
}
