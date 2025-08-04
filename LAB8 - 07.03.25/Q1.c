/*
Algorithm: HeapTopDown(H[1..n])
Input: An array H[1..n] of orderable items
Output: A heap H[1..n]

for i ← 2 to n do
    k ← i
    v ← H[k]
    heap ← false
    while (k > 1 and not heap) do
        j ← k / 2
        if H[j] ≥ v then
            heap ← true
        else
            H[k] ← H[j]
            k ← j
    H[k] ← v

time complexity: O(n log n)

Top-Down Heap Construction
The time complexity for constructing a heap using the top-down approach is O(n log n). This is because each insertion operation in a heap of size n takes logarithmic time, and we perform n such insertions.
*/

#include <stdio.h>

void heapifyUp(int h[], int n) {
    int k = n;
    int v = h[k];
    int heap = 0;

    while (k > 1 && heap == 0) {
        int j = k / 2;
        if (h[j] >= v) {
            heap = 1;
        } else {
            h[k] = h[j];
            k = j;
        }
    }
    h[k] = v;
}

void heapTopDown(int h[], int n) {
    int i;
    for ( i = 2; i <= n; i++) {
        heapifyUp(h, i);
    }
}

int main() {
    int h[20], i, n;

    printf("\nEnter the number of Elements:");
    scanf("%d", &n);

    printf("\nEnter the Elements:");
    for (i = 1; i <= n; i++)
        scanf("%d", &h[i]);

    printf("\nDisplay the array:");
    for (i = 1; i <= n; i++) {
        printf("%d\t", h[i]);
    }

    heapTopDown(h, n);

    printf("\nThe heap created:");
    for (i = 1; i <= n; i++) {
        printf("%d\t", h[i]);
    }

    return 0;
}



/*
o/p:
Enter the number of Elements:6

Enter the Elements:2 9 7 6 5 8

Display the array:2     9       7       6       5       8
The heap created:9      6       8       2       5       7


o/p2:
Enter the number of Elements:5

Enter the Elements:9 4 7 5 6

Display the array:9     4       7       5       6
The heap created:9      6       7       4       5

*/
