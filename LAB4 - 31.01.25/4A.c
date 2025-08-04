#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdbool.h>

// Function to generate the next permutation
bool next_permutation(int *arr, int n) {
    int i = n - 2;
    while (i >= 0 && arr[i] >= arr[i + 1]) i--;
    if (i < 0) return false;

    int j = n - 1;
    while (arr[j] <= arr[i]) j--;
    int temp = arr[i]; arr[i] = arr[j]; arr[j] = temp;

    for (int k = i + 1, l = n - 1; k < l; k++, l--) {
        temp = arr[k]; arr[k] = arr[l]; arr[l] = temp;
    }
    return true;
}

// Assignment Problem using Brute-Force
int assignmentProblem(int cost[10][10], int n) {
    int minCost = INT_MAX, opcount = 0;
    int perm[10];
    for (int i = 0; i < n; i++) perm[i] = i;

    do {
        int currentCost = 0;
        for (int i = 0; i < n; i++) {
            currentCost += cost[i][perm[i]];
            opcount++;
        }
        if (currentCost < minCost) minCost = currentCost;
    } while (next_permutation(perm, n));

    printf("Operation Count (Assignment Problem): %d\n", opcount);
    return minCost;
}

int main() {
    int n, i, j;
    int cost[10][10];

    printf("Enter the number of tasks (<= 10): ");
    scanf("%d", &n);

    if (n <= 0 || n > 10) {
        printf("Invalid input. Number of tasks should be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the cost matrix for Assignment Problem:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }

    printf("Minimum Cost for Assignment Problem: %d\n", assignmentProblem(cost, n));

    return 0;
}




/*
ALGORITHM AssignmentProblem(C[0..n-1][0..n-1])
// Determine the minimum cost of assigning n tasks to n agents
// Input: A cost matrix C[0..n-1][0..n-1]
// Output: Minimum assignment cost

minCost ← ∞
perm ← {0, 1, 2, ..., n-1}  // Initial permutation of tasks

while there is a unique permutation of tasks do
    currentCost ← 0
    for i ← 0 to n-1 do
        currentCost ← currentCost + C[i][perm[i]]
    end for

    if currentCost < minCost then
        minCost ← currentCost
    end if
end while

return minCost
*/
