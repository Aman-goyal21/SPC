#include <stdio.h>

int main() {
    int n;
    printf("Enter your age: ");
    scanf("%d", &n);

    if (n >= 18) {
        printf("Eligible\n");
    } else {
        printf("Not eligible\n");
    }

    return 0;
}
