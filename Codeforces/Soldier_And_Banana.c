#include<stdio.h>
int main()
{
    int k,n,w,x=0;
    scanf("%d %d %d",&k,&n,&w);

    for(int i=1;i<=w;i++){
        x+=k*i;
    }
    int b=x-n;
    if(b<0)
    {
        b=0;
    }
    printf("%d",b);
    return 0;
}