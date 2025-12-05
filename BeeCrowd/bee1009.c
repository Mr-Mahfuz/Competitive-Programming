#include<stdio.h>
int main()
{
    char name[50];
    double salary;
    double sold;
    scanf("%s",&name);
    scanf("%lf",&salary);
    scanf("%lf",&sold);
    double total;
    total=(salary+((sold/100)*15));
    printf("TOTAL = R$ %0.2lf\n",total);
    return 0;
}