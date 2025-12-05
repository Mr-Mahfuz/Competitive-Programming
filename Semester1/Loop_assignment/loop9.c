#include <stdio.h>
void printDiamond(int n){
    int i, j, k;
    for (i = 1; i <= n; i++) {
        for (j = i; j < n; j++)
            printf(" ");
        for (k = 1; k <= (2 * i - 1); k++)
            printf("*");
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--)
        {
        for (j = n; j > i; j--)
            printf(" ");
        for (k = 1; k <= (2 * i - 1); k++)
            printf("*");
        printf("\n");
        }
}
int main()
{
    int r;
    printf("Enter the number of rows for the diamond: ");
    scanf("%d", &r);
    if (r % 2 == 0) {
        printf("Please enter an odd number for a proper diamond pattern.\n");
        return 1;
    }
    printDiamond(r);
    return 0;
}