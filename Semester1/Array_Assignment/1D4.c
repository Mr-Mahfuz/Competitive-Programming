#include<stdio.h>
int main()
{
int arr[5], i,max1, max2;
printf("Enter the elements:\n");
for(i=0;i<5, i++){
scanf("%d",&arr[i]);
max1=max2=0;}
for (i=0;i<5,i++)
{
if arr[i]>max1)
{
max2=max1;max1=arr[i];
else if(arr[i]>max2 && arr[i]<max1)max2=arr[i];
}
printf("First largest elements =%d\n"max1);printf("First largest elements %d\n"max1);
printf("second  largest elements=%d"max2);
return 0
}