#include <stdio.h>

int gcd(int a, int b) {
    int min = (a < b) ? a : b;
    int opcount = 0; // Variable to count the number of operations
    while (min > 0) {
        opcount++;
        if (a % min == 0 && b % min == 0) {
            printf("Operation count = %d\n", opcount);
            return min;
        }
        min--;
    }
    printf("Operation count = %d\n", opcount);
    return 1; // If no GCD found, return 1
}

int main() {
    int a, b;
    printf("Enter two integers:\n");
    scanf("%d %d", &a, &b);
    printf("GCD of %d and %d is %d\n", a, b, gcd(a, b));
    return 0;
}
