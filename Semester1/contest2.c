#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    int CN;
    for(CN=1;CN<=T;CN++)
    {
        int a,b;
        scanf("%d %d",&a,&b);
        int sum=a+b;
        printf("Case %d: %d\n",CN,sum);
    }
    return 0;
}