#include <stdio.h>

int main() {
    int originalArray[] = {2,4,6,9,10,11,12};
    int arraySize = sizeof(originalArray) / sizeof(originalArray[0]);

    int reversedArray[arraySize];

    for (int i = 0; i < arraySize; i++) {
        reversedArray[i] = originalArray[arraySize - 1 - i];
    }

    printf("Original Array: ");
    for (int i = 0; i < arraySize; i++) {
        printf("%d ", originalArray[i]);
    }

    printf("\nReversed Array: ");
    for (int i = 0; i < arraySize; i++)
     {
        printf("%d ", reversedArray[i]);
    }
   return 0;
}