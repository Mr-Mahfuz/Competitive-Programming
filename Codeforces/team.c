#include<stdio.h>
int main(){
    int p;
    scanf("%d",&p);
    int a,b,c;
    int slvd = 0;
    for(int i=0;i<p;i++){
        scanf("%d %d %d",&a,&b,&c);
        if((a+b+c)>=2){
            slvd++;
            }
        }
    printf("%d",slvd);
    return 0;
}