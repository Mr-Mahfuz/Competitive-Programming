#include <stdio.h>
int main()
{
int rows,coloumn;
printf("Enter the number of rows in the matrix:");
scanf("%d",&rows);
printf("Enter the number of columns in the matrix:");
scanf("%d",&coloumn);
int matrix[rows][coloumn];
printf("Enter the elements of the matrix:\n");
for(int i=0;i<rows;i++) {
    for(int j=0;j<coloumn;j++) {
        scanf("%d",&matrix[i][j]);
    }
}
printf("Sum of elements in each row:\n");
for(int i=0;i<rows;i++) {
    int rowsum=0;
    for(int j=0;j<coloumn;j++) {
        rowsum+=matrix[i][j];
    }
    printf("row %d: %d\n",i+1,rowsum);
}
return 0;
}