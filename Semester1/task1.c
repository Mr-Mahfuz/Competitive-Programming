/*#include <stdio.h>

int main() {
    int arr[] = {2, 3, 6, -2, 99, 34, 21}; // Array of integers
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate the size of the array
    int max = arr[0]; // Assume the first element is the largest
    
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i]; // Update max if a larger element is found
        }
    }

    printf("The largest element in the array is: %d\n", max); // Print the result

    return 0;
}*/

#include<stdio.h>
int main()
{
    int A[]={2,3,6,-2,99,34,21};
    int n= sizeof(A)/sizeof(A[0]);
    int max=A[0];
    for(int i=1;i<n;i++){
        if(A[i]>max){
            max=A[i];
        }
    }
    printf("The largest element in the array is: %d\n", max);
    return 0;
}