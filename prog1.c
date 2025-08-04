#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
void generateRandomArray(int arr[], int n) {
    int i;
    for ( i = 0; i < n; i++) {
        arr[i] = rand() % 10000;
    }
}

int main() {
   int inputSizes[] = {100, 200, 500, 1000, 2000, 3000, 4000, 5000, 10000};
  int numSizes = sizeof(inputSizes) / sizeof(inputSizes[0]);
    double executionTimes[numSizes];
int i;
    for ( i = 0; i < numSizes; i++) {
        int n = inputSizes[i];
        int *arr = (int *)malloc(n * sizeof(int));
        if (arr == NULL) {
            perror("Memory allocation failed");
            return 1;
        }
        generateRandomArray(arr, n);
        clock_t start, end;
        double cpu_time_used;
        start = clock();
        insertionSort(arr, n);
        end = clock();
        cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
        executionTimes[i] = cpu_time_used;
        free(arr);
    }
    printf("Input Size\tExecution Time (seconds)\n");
    for ( i = 0; i < numSizes; i++) {
        printf("%d\t\t%f\n", inputSizes[i], executionTimes[i]);
    }
    return 0;
}
