#include<stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,100};
    int size= sizeof(arr)/sizeof(arr[0]); 
    printf("size of the array is: %d\n",size);
    return 0;
}