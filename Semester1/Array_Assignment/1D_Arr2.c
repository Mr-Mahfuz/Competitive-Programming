#include<stdio.h>
int main() 
{
    int array[]= {1, 2, 3, 4, 5, 6, 7, 8, 100, 200};
    int size= sizeof(array)/sizeof(array[0]);
    for (int i= 0, j= size - 1; i<j; i++, j--) {
        int temp= array[i];
        array[i]= array[j];
        array[j]= temp;
    }
    for (int i= 0;i<size; i++) {
        printf("%d ", array[i]);
    }
    return 0;
}
