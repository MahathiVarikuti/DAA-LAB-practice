#include<stdio.h>
#include<stdlib.h>
#define MAX 6
int adjMatrix[MAX][MAX] ={
{0, 0, 0, 0, 0, 0},
{0, 0, 0, 1, 1, 0},
{0, 1, 0, 0, 0, 0},
{0, 0, 0, 0, 1, 0},
{0, 0, 0, 0, 0, 0},
{0, 0, 1, 0, 0, 0}
};
enum { WHITE, GRAY, BLACK };
int color[MAX];
int topologicalOrder[MAX];
int orderIndex;
void DFS(int vertex)
{
int i;
color[vertex] = GRAY;
for (i = 0; i < MAX; i++)
{
if (adjMatrix[vertex][i] == 1 && color[i] == WHITE)
{
DFS(i);
}
}
color[vertex] = BLACK;
topologicalOrder[orderIndex--] = vertex;
}
void topologicalSort()
{
int i;
for (i = 0; i < MAX; i++)
{
color[i] = WHITE;
}
orderIndex = MAX - 1;
for (i = 0; i < MAX; i++)
{
if (color[i] == WHITE)
{
DFS(i);
}
}
printf("Topological Sorting Order: ");
for (i = 0; i < MAX; i++)
{
printf("%d ", topologicalOrder[i]);
}
printf("\n");
}
int main() {
printf("Performing Topological Sorting using DFS (Cormen's Algorithm)...\n");
topologicalSort();
return 0;
}
