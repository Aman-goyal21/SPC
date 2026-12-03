#include <stdio.h>

int main() {
    int n;

    printf("Enter the marks: ");
    scanf("%d", &n);

    if (n >= 90) {
        printf("A+\n");
    } else if (n >= 80 && n < 90) {
        printf("A\n");
    } else if (n >= 70 && n < 80) {
        printf("B+\n");
    } else {
        printf("B\n");
    }

    return 0;
}
