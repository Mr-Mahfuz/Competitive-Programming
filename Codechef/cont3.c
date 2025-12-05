#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    int N,X,Y;
    for(int i=0;i<t;i++){
        scanf("%d %d %d",&N,&X,&Y);
        if((X>=N/2)&&(Y>=(N/2)*3)){
            printf("YES\n");
        }
        else
        printf("NO\n");

    }
    return 0;
}