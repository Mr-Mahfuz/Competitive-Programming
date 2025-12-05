#include<stdio.h>
int main()
{
    int i, j, k = 5;
    i = ++k;
    j = i++;
    printf("i = %d , j = %d , k = %d\n", i, j, k );
return 0;
}