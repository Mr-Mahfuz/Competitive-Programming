#include <stdio.h>

// Function to find the transpose of a matrix in-place
void transposeMatrix(int mat[3][3]) {
    for (int i = 0; i < 3; ++i) {
        for (int j = i + 1; j < 3; ++j) {
            // Swap elements mat[i][j] and mat[j][i]
            int temp = mat[i][j];
            mat[i][j] = mat[j][i];
            mat[j][i] = temp;
        }
    }
}

// Function to display a matrix
void displayMatrix(int mat[3][3]) {
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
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

    // Find the transpose in-place
    transposeMatrix(matrix);

    // Display the original and transposed matrices
    printf("\nOriginal Matrix:\n");
    displayMatrix(matrix);

    return 0;
}
