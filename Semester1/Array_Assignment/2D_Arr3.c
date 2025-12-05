#include<stdio.h>
int main()
{
int rows,columns;
printf("Enter the number of rows:");
scanf("%d",&rows);
printf("Enter the number of columns:");
scanf("%d",&columns);
int matrix[rows][columns];
printf("Enter the elements:\n");
for(int i=0;i<rows;i++) {
    for(int j=0;j<columns;j++) {
        scanf("%d",&matrix[i][j]);
    }
}
printf("Sum of elements in each column:\n");
for(int j=0;j<columns;j++) {
    int sumofcol=0;
    for(int i=0;i<rows;i++) {
        sumofcol+=matrix[i][j];
    }
    printf("Column %d: %d\n",j+1,sumofcol);
}
return 0;
}