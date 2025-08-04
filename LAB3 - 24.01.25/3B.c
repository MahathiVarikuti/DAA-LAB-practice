#include <stdio.h>
#include <string.h>

// Function to perform brute-force string matching
void bruteForceStringMatching(char text[], char pattern[]) {
    int n = strlen(text);
    int m = strlen(pattern);
int i;
    for (i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j]) {
                break;
            }
        }
        if (j == m) {
            printf("Pattern found at index %d\n", i);
        }
    }
}

int main() {
    char text[100], pattern[100];

    printf("Enter the text: ");
    scanf("%s", text);

    printf("Enter the pattern: ");
    scanf("%s", pattern);

    printf("Text: %s\n", text);
    printf("Pattern: %s\n", pattern);

    bruteForceStringMatching(text, pattern);

    return 0;
}
