#include<stdio.h>
int main(){
    int t,a,b;
    scanf("%d",&t);
    
    while(t>=1 && t<=1000){
        scanf("%d %d",&a,&b);
        if((a+b)%2==0){
            printf("Bob\n");
        }
        else{
            printf("Alice\n");
        }
        t--;
    }
return 0;
}