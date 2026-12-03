// Write a C program to find the maximum digit in a number
#include <stdio.h>

int main() {
    int num;
    int max = 0;

    scanf("%d", &num);

    while (num > 0) {
        int r = num % 10;
        if (r > max) {
            max = r;
        }
        num = num / 10;
    }

    printf("%d\n", max);
    return 0;
}
