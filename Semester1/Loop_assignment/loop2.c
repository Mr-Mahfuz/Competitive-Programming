#include<stdio.h>
int main()
{
    printf("Enter a Number to calculate it's Multiplication Table\n");
    int num;
    scanf("%d",&num);
    printf("Multiplication Table for %d:\n",num);
    for(int i=1;i<=10;i++)
        {
        int tab=num*i;
        printf("%d x %d = %d\n",num,i,tab);
        }
        return 0;
}