#include<stdio.h>
int main()
{
    int a,b,c,t;
    scanf("%d",&t);
    for(int i=1;i<=t;i++){
    scanf ("%d %d %d",&a, &b, &c);
    if(a==b){
        printf("%d\n",c);}
        else if(b==c){
        printf("%d\n",a);
    }
    else if(a==c){
        printf("%d\n",b);}
    }
    return 0; 
}