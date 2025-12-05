#include <stdio.h>
int main() {
    int mat1[3][3], mat2[3][3], sum[3][3];
    printf("Enter elements for the first matrix:\n");
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            scanf("%d", &mat1[i][j]);
    printf("Enter elements for the second matrix:\n");
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            scanf("%d", &mat2[i][j]);
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            sum[i][j] = mat1[i][j] + mat2[i][j];
    printf("Sum of the matrices is:\n");
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j)
            printf("%d\t", sum[i][j]);
        printf("\n");
    }
    return 0;
}
