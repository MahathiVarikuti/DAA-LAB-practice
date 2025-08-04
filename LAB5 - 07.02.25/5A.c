#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Insertion Sort Function
void insertionSort(int arr[], int n)
{
int i, key, j;
for (i = 1; i < n; i++)
{
key = arr[i];
j = i - 1;
// Move elements of arr[0..i-1], that are greater than key,
// to one position ahead of their current position
while (j >= 0 && arr[j] > key)
{
arr[j + 1] = arr[j];
j = j - 1;
}
arr[j + 1] = key;
}
}
// Function to generate a reverse-sorted array (worst-case)
void generateReverseSortedArray(int arr[ ], int n)
{
int i;
for (i = 0; i < n; i++)
{
arr[i] = n - i;
}
}
int main( )
{
int inputSizes[] = {10000, 20000, 30000, 40000, 50000, 60000, 70000, 80000, 90000, 100000};
int numSizes = sizeof(inputSizes) / sizeof(inputSizes[0]);
int i;
double executionTimes[numSizes];
for (i = 0; i < numSizes; i++)
{
int n = inputSizes[i];
int *arr = (int *)malloc(n * sizeof(int)); // Allocate memory dynamically
if (arr == NULL) {
perror("Memory allocation failed");
return 1;
}
generateReverseSortedArray(arr, n); // Worst-case input
clock_t start, end;
double cpu_time_used;
start = clock();
insertionSort(arr, n);
end = clock();
cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
executionTimes[i] = cpu_time_used;
free(arr); // Free the allocated memory
}
// Print Results
printf("Input Size\tExecution Time (seconds)\n");
for (i = 0; i < numSizes; i++)
{
printf("%d\t\t%f\n", inputSizes[i], executionTimes[i]);
}
return 0;
}
