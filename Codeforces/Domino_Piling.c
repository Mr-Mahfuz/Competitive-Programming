#include<stdio.h>
int main()
{
    int M,N;
    scanf("%d %d", &M, &N);
    int x = M*N;
    if(x%2==0){
        printf("%d", x/2);
    }
    else{
        printf("%d", x/2);
    }
    return 0;
}