#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    int CN;
    for(CN=1;CN<=T;CN++)
    {
        int a,b,c;
        scanf("%d %d %d",&a,&b,&c);
        int asq=a*a, bsq=b*b, csq=c*c;
        if(asq==bsq+csq || bsq==asq+csq || csq==asq+bsq)
        {
            printf("Case %d: yes\n",CN);
        }
        else
        {
            printf("Case %d: no\n",CN);
        }
    }
    return 0;
}