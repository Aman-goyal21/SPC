// Write a C program to create and display a 3x3 matrix
#include <stdio.h>

int main() {
    int matrix[3][3];

    printf("Enter 9 elements for the 3x3 matrix:\n");
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            scanf("%d", &matrix[row][col]);
        }
    }

    printf("Matrix is:\n");
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }

    return 0;
}
