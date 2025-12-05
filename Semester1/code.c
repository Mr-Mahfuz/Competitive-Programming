#include <stdio.h>
int main() {
    int N, i;
    int sum = 0;

    printf("Input a positive Integer N:\n");
    scanf("%d", &N);

    if (N <= 0) {
        printf("You should input a positive integer.\n");
    } else {
        for (i = 1; i <= 2 * N - 1; i += 2) {
            printf("%d + ", i);
            sum += i;
        }
        printf("\nThe sum of the first %d natural odd numbers is: %d\n", N, sum);
    }
    return 0;
}





