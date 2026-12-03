// Write a C program to count the number of even and odd digits in a number
#include <stdio.h>

int main() {
    int num;
    int even = 0;
    int odd = 0;

    printf("Enter number: ");
    scanf("%d", &num);

    while (num > 0) {
        int r = num % 10;

        if (r % 2 == 0) {
            even++;
        } else {
            odd++;
        }

        num = num / 10;
    }

    printf("Even digits: %d\n", even);
    printf("Odd digits: %d\n", odd);

    return 0;
}
