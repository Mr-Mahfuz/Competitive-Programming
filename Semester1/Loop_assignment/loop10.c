#include <stdio.h>
int fact(int n){
    return (n == 0 || n == 1) ? 1 : n * fact(n - 1);
}
int isStrong(int num){
    int orig, rem, sum = 0;
    orig = num;
    while (orig != 0) {
        rem = orig % 10;
        sum += fact(rem);
        orig /= 10;
    }
    return (sum == num);
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isStrong(n)) {
        printf("%d is a Strong Number.\n", n);
    } else {
        printf("%d is not a Strong Number.\n", n);
    }
    return 0;
}