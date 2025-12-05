#include<stdio.h>
int main()
{
    long long int X;
    scanf("%lld",&X);
    printf("%lld ",X);
    while(X!=1){
        if(X%2==0){
            X=X/2;
        }
        else{
            X=(X*3)+1;
        }
        if(X!=1){
            printf("%lld ",X);
        }
        else if(X==1){
            printf("%lld",X);
        }
    }
    return 0;
}