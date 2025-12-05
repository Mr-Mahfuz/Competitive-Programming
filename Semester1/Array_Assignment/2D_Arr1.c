#include <stdio.h>
int main()
{
    int rows, cols;
    printf("Enter the number of rows: \n");
    scanf("%d", &rows);
    printf("Enter the number of columns: \n");
    scanf("%d", &cols);
    int matrix[rows][cols];
    printf("Enter the elements:\n");
    for(int i= 0; i < rows; i++) {
        for(int j= 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    int sum= 0;
    int product= 1;
    for(int i= 0; i < rows; i++) {
        for(int j= 0; j < cols; j++) {
            sum += matrix[i][j];
            product *= matrix[i][j];
        }
    }
    printf("Sum of elements: %d\n", sum);
    printf("product of elements: %d\n", product);
    return 0;
}
