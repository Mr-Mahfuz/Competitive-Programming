#include<stdio.h>
int main()
{
    int n,x=0;
    int t=0;
    scanf("%d",&n);
    int arr[n-1];
    for(int i=0;i<n-1;i++){
        scanf("%d",&arr[i]);
        x+=arr[i];
    }
    for(int i=0; i<=n;i++){
        t+=i;
    }
    printf("%d",(t-x));
    return 0;
}