// Write a C program to find the sum of main diagonal elements
#include <stdio.h>

int main() {
    int matrix[3][3];
    int sum = 0;

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            scanf("%d", &matrix[row][col]);
        }
    }

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            if (row == col) {
                sum = sum + matrix[row][col];
            }
        }
    }

    printf("Sum is: %d\n", sum);
    return 0;
}
