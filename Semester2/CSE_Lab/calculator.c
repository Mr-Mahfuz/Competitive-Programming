#include<stdio.h>
int main()
{
     int a,b;
     scanf("%d",&a);
     char op;
    
     while(1){
        scanf(" %c",&op);
        if(op=='='){
            break;
        }
        scanf("%d",&b);

        if(op=='+'){
            a+=b;
        }
        else if(op=='-'){
            a-=b;
        }
        else if(op=='*'){
            a*=b;
        }
        else if(op=='/'){
            a/=b;
        }
     }
    printf("%d",a);

    return 0;
}