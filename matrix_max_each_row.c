// Write a C program to find the maximum element in each row of a matrix
#include <stdio.h>

int main() {
    int rows, cols;
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int mat[rows][cols];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int i = 0; i < rows; i++) {
        int max = mat[i][0];
        for (int j = 1; j < cols; j++) {
            if (mat[i][j] > max) {
                max = mat[i][j];
            }
        }
        printf("Max element in row %d = %d\n", i + 1, max);
    }

    return 0;
}
