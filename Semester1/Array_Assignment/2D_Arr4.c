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
int transpose[columns][rows];
for(int i=0;i<columns;i++) {
    for(int j=0;j<rows;j++) {
        transpose[i][j]=matrix[j][i];
    }
}
printf("Original Matrix:\n");
for(int i=0;i<rows;i++) {
    for(int j=0;j<columns;j++) {
        printf("%d\t",matrix[i][j]);
    }
    printf("\n");
}
printf("Transposed Matrix:\n");
for(int i=0;i<columns;i++) {
    for(int j=0;j<rows;j++) {
        printf("%d\t",transpose[i][j]);
    }
    printf("\n");
}
return 0;
}
