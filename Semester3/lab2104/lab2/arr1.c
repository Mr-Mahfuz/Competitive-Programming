//finding largest element in array

#include<stdio.h>

int maximum(int arr[], int n){
    int max=0;
    for(int i=0;i<n;i++){
        if(arr[i]>max) max=arr[i];
    }
    return max;
}

int main(){
    int array[]={5,2,8,3,1,9,4};
    int max=maximum(array,sizeof(array)/sizeof(int));
    printf("Largest element in the array: %d",max);

    return 0;
}