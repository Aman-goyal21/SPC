#include <stdio.h>

int main() {
    // Arithmetic modulus operator
    printf("%d\n", (23 % 4));

    // Relational operators
    printf("%d\n", (10 < 20));  // less than
    printf("%d\n", (30 > 45));  // greater than
    printf("%d\n", (30 == 45)); // equal to
    printf("%d\n", (10 <= 10)); // less than or equal to
    printf("%d\n", (40 >= 40)); // greater than or equal to
    printf("%d\n", (4 != 9));   // not equal to
    printf("%d\n", !(4 < 5));   // logical not operator

    return 0;
}
