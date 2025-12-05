#include <stdio.h>

// Function to find the greatest common divisor (GCD) using Euclidean algorithm
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to find the least common multiple (LCM)
int find_x(int a, int b) {
    // Calculate LCM using the formula
    int x = (a * b) / gcd(a, b);
    return x;
}

int main() {
    int t;  // Number of test cases
    scanf("%d", &t);

    for (int i = 0; i < t; ++i) {
        int a, b;
        scanf("%d %d", &a, &b);

        int result = find_x(a, b);
        printf("%d\n", result);
    }

    return 0;
}
