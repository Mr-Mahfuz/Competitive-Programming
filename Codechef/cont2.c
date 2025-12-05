#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    int x;
    for(int i=0; i<t; i++){
        scanf("%d",&x);
        if(x%2==0){
            printf("%d %d\n",x/2 ,x);
        }
        else if(x%2 != 0){
            printf("%d %d\n",(x/2)+1 ,x);
        }
    }
    return 0;
}