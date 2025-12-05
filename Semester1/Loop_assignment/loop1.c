#include<stdio.h>
int main()
{
    int arr[9];
    int size = sizeof(arr)/sizeof(arr[0]);
    int sum = 0;
    int avg = 0;
    for(int i=0 ; i<=size ; i++){
        scanf("%d", &arr[i]);
        sum +=i;
        if(i=size){
        printf("%d\n", sum);
        }
    }
    return 0;
}