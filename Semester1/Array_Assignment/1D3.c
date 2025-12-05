#include<stdio.h>
int main()
{
int i,max,min,a[5];
printf(" Enter array elements:");
for(i=0;i<5;i++)
scanf("%d",&a[i]);
max=a[0];
for(i=0;i<5;i++)
if (a[i]>max) max=a[i];
min=a[0];
for(i=1;i<5;i++)
if(a[i]<min) min=a[i];
printf(" maximum number is:%d\n",max);
printf(" minimum  number is:%d\n",min);
return 0;
}