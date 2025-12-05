#include <stdio.h>

// Function to display the diagonal elements of a matrix
void displayDiagonalElements(int mat[3][3]) {
    printf("Diagonal elements of the matrix:\n");
    for (int i = 0; i < 3; ++i) {
        printf("%d ", mat[i][i]);
    }
    printf("\n");
}

int main() {
    int matrix[3][3];

    // Input matrix
    printf("Enter elements for the matrix (3x3):\n");
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Display the diagonal elements
    displayDiagonalElements(matrix);

    return 0;
}
