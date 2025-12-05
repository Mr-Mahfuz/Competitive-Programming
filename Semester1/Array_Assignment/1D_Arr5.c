#include<stdio.h>
int main()
{
    int array[]={5,2,7,8,2,22,55,76};
    int size= sizeof(array)/sizeof(array[0]);
    int inp;
    int on= 0;
    printf("Enter a number to see if the array has it:\n");
    scanf("%d", &inp);
    for(int i=0;i<size;i++){
        if(inp==array[i]){
            on=1;
            break;
        }
        
    }
    if(on){
        printf("The number is found in the array\n");
    }
    else{
        printf("The number is not found in the array\n");
    }
    return 0;
}