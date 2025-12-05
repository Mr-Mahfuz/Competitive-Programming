#include<stdio.h>
int main()
{
    int array[]= {6,5,8,2,12,90,2};
    int size= sizeof(array)/sizeof(array[0]);
    int largest= array[0];
    int sec_largest= array[0];
    for(int i= 0; i< size; i++){
        if(array[i]>largest){
            sec_largest=largest;
            largest= array[i];
        }
            else if(array[i]> sec_largest && array[i] != largest){
                sec_largest= array[i];
            }
            
        }
    
    printf("%d", sec_largest);
    return 0;
}