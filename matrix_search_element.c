// Write a C program to search an element in a matrix
#include <stdio.h>

int main() {
    int rows, cols, target, found = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int mat[rows][cols];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Enter element to search: ");
    scanf("%d", &target);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (mat[i][j] == target) {
                printf("Element %d found at row %d, column %d\n", target, i + 1, j + 1);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("Element %d not found in the matrix.\n", target);
    }

    return 0;
}
