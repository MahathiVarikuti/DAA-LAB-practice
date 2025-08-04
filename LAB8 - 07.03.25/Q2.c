/*
Algorithm: HeapSort(H[1..n])
Input: An array H[1..n] of orderable items
Output: A sorted array H[1..n]

1. BuildHeap(H[1..n])
2. for i ← n down to 2 do
      swap H[1] with H[i]
      heapSize ← heapSize - 1
      Heapify(H, 1, heapSize)

heap sort : O(n log n)
*/


#include <stdio.h>

void heapify(int h[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && h[left] > h[largest])
        largest = left;

    if (right < n && h[right] > h[largest])
        largest = right;

    if (largest != i) {
        int temp = h[i];
        h[i] = h[largest];
        h[largest] = temp;

        heapify(h, n, largest);
    }
}

void heapSort(int h[], int n) {
    int i;
    for ( i = n / 2 - 1; i >= 0; i--)
        heapify(h, n, i);

    for ( i = n - 1; i > 0; i--) {
        int temp = h[0];
        h[0] = h[i];
        h[i] = temp;

        heapify(h, i, 0);
    }
}

int main() {
    int h[20], i, n;

    printf("\nEnter the number of Elements:");
    scanf("%d", &n);

    printf("\nEnter the Elements:");
    for (i = 0; i < n; i++)
        scanf("%d", &h[i]);

    printf("\nDisplay the array:");
    for (i = 0; i < n; i++) {
        printf("%d\t", h[i]);
    }

    heapSort(h, n);

    printf("\nThe sorted array:");
    for (i = 0; i < n; i++) {
        printf("%d\t", h[i]);
    }

    return 0;
}


/*
Enter the number of Elements:6

Enter the Elements:2 9 7 6 5 8

Display the array:2     9       7       6       5       8
The sorted array:2      5       6       7       8       9



Enter the number of Elements:5

Enter the Elements:2 8 1 6 4

Display the array:2     8       1       6       4
The sorted array:1      2       4       6       8
*/
