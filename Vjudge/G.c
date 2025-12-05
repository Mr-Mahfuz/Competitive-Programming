#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int totalSum=n*(n+1)/2;

    if (totalSum%2 == 0) {
        printf("YES\n");

        int halfSum=totalSum/2;
        int set1[n], set2[n];
        int count1=0, count2=0;

        for (int i=n; i>0; i--) {
            if(i <= halfSum) {
                set1[count1++]=i;
                halfSum-=i;
            }
            else
            {
                set2[count2++]=i;
            }
        }
        printf("%d\n", count1);
        for(int i=0; i<count1; i++)
        {
            printf("%d ", set1[i]);
        }
        printf("\n");
        printf("%d\n", count2);
        for (int i=0; i<count2; i++) {
            printf("%d ", set2[i]);
        }
    }
    else
    {
        printf("NO\n");
    }
    return 0;
}