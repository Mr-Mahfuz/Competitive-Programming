#include <stdio.h>
#include <math.h>
int cntDgts(int num){
    int cnt = 0;
    while (num != 0) {
        num /= 10;
        cnt++;
    }
    return cnt;
}
int isArmstrong(int num){
    int orig, rem, res = 0, n = 0;
    orig = num;
    n = cntDgts(orig);
    while (orig != 0){
        rem = orig % 10;
        res += pow(rem, n);
        orig /= 10;
    }
    return (res == num);
}
int main(){
    int ll, ul;
    printf("Enter lower limit of range: ");
    scanf("%d", &ll);
    printf("Enter upper limit of range: ");
    scanf("%d", &ul);
    printf("Armstrong numbers in the range %d to %d are:\n", ll, ul);
    for (int i = ll; i <= ul; i++)
        {
        if (isArmstrong(i))
            {
            printf("%d\n", i);
            }
        }
    return 0;
}