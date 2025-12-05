#include<stdio.h>
int main()
{
int i,sum=0, arr[5];
printf("Enter array element:");
for( i=0;i<5;i++)
{
scanf("%d",&arr[i]);
}
for(i=0;i<5;i++)
{
sum=sum+arr[i];
}
printf("sum of array elements is: %d",sum);
return 0;
}