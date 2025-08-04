#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdbool.h>

int minCost; // To store the minimum cost
int opcount; // To count operations

// Function to calculate the total travel cost for a given tour
int calculateCost(int graph[10][10], int path[], int n) {
    int totalCost = 0;
    for (int i = 0; i < n - 1; i++) {
        totalCost += graph[path[i]][path[i + 1]];
        opcount++; // Count the operation
    }
    totalCost += graph[path[n - 1]][path[0]]; // Returning to the start city
    opcount++; // Count the operation
    return totalCost;
}

// Function to generate all permutations
void permute(int graph[10][10], int path[], int visited[], int index, int n) {
    if (index == n) {
        int cost = calculateCost(graph, path, n);
        if (cost < minCost) {
            minCost = cost;
        }
        return;
    }
    for (int i = 1; i < n; i++) { // Start from 1 to keep 0 as the fixed starting city
        if (!visited[i]) {
            visited[i] = 1;
            path[index] = i;
            permute(graph, path, visited, index + 1, n);
            visited[i] = 0;
        }
    }
}

int main() {
    int n, i, j;
    int graph[10][10];

    printf("Enter the number of cities (<= 10): ");
    scanf("%d", &n);

    if (n <= 1 || n > 10) {
        printf("Invalid input. Number of cities should be between 2 and 10.\n");
        return 1;
    }

    printf("Enter the distance matrix (%dx%d):\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    int path[10], visited[10] = {0};
    path[0] = 0; // Start from the first city
    visited[0] = 1;

    minCost = INT_MAX; // Reset for new input
    opcount = 0;       // Reset operation count

    permute(graph, path, visited, 1, n);

    printf("Minimum TSP Cost: %d\n", minCost);
    printf("Operation Count (TSP): %d\n", opcount);

    return 0;
}

/*
ALGORITHM TravelingSalesman(G[0..n-1][0..n-1])
// Determine the minimum path to visit all cities and return to the starting city
// Input: A distance matrix G[0..n-1][0..n-1]
// Output: Minimum travel cost (Hamiltonian cycle)

minPath ← ∞
perm ← {0, 1, 2, ..., n-1}  // Initial permutation of cities

while there is a unique permutation of cities do
    currentPath ← 0
    for i ← 0 to n-2 do
        currentPath ← currentPath + G[perm[i]][perm[i+1]]
    end for
    currentPath ← currentPath + G[perm[n-1]][perm[0]]  // Return to the starting city

    if currentPath < minPath then
        minPath ← currentPath
    end if
end while

return minPath

*/
