#include <stdio.h>
int rev(int num){
    int revd = 0;
    while (num != 0) {
        int d = num % 10;
        revd = revd * 10 + d;
        num /= 10;
    }
    return revd;
}
int main()
{
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    int revNum = rev(n);
    printf("Reversed integer: %d\n", revNum);
    return 0;
}