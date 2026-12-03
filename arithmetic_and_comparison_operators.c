#include <stdio.h>

int main() {
    // Operators in C
    int a = 10;
    int b = 4;

    // Arithmetic
    printf("addition is = %d\n", (a + b));
    printf("subtraction is = %d\n", (a - b));
    printf("multiplication is = %d\n", (a * b));
    printf("division is = %d\n", (a / b));
    printf("mod is = %d\n", (a % b));

    // Comparison operator
    if (a < b) {
        printf("true\n");
    } else {
        printf("false\n");
    }

    return 0;
}
