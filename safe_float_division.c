#include <stdio.h>

int main() {
    int numerator, denominator;
    float result;

    printf("Enter two integers (numerator and denominator): ");
    if (scanf("%d %d", &numerator, &denominator) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (denominator == 0) {
        printf("Error: Division by zero is not allowed.\n");
        return 1;
    }

    result = (float)numerator / denominator;

    printf("Result of %d / %d = %.4f\n", numerator, denominator, result);

    return 0;
}
