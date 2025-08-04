#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 50

int a[MAX][MAX], visit[MAX], stack[MAX], n, t = 0, opcount = 0;

void dfs(int v) {
    visit[v] = 1;
    opcount++;

    for (int i = 0; i < n; i++) {
        if (a[v][i] && !visit[i]) {
            dfs(i);
        }
    }
    stack[t++] = v;
}

void printStack() {
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    clock_t start, end;
    double time_taken;

    printf("Enter the Number of Vertices: ");
    scanf("%d", &n);

    printf("Enter the Adjacency Matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    start = clock();  // Start time

    for (int i = 0; i < n; i++) {
        if (!visit[i]) {
            dfs(i);
        }
    }

    end = clock();  // End time
    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("Topological Sort Order (DFS): ");
    printStack();
    printf("Operation Count: %d\n", opcount);
    printf("Time Taken: %lf seconds\n", time_taken);

    return 0;
}
