//finding smallest element in array

#include<stdio.h>

int minimum(int arr[], int n){
    int min=sizeof(int);
    for(int i=0;i<n;i++){
        if(arr[i]<min) min=arr[i];
    }
    return min;
}

int main(){
    int array[]={5,2,8,3,1,9,4};
    int min=minimum(array,sizeof(array)/sizeof(int));
    printf("Smallest element in the array: %d",min);

    return 0;
}