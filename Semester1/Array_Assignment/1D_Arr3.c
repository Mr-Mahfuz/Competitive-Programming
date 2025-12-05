#include<stdio.h>
int main()
{
    int array[]= {10,5,2,7,3,9,12};
    int size= sizeof(array)/sizeof(array[0]);
    int largest= array[0];
    for(int i= 0;i<size; i++){
        if(array[i]>largest){
            largest=array[i];
        }
    }
    printf("%d\n", largest);
    return 0;d
}