#include <stdio.h>

int main() {
    int p, r, t;
    printf("Enter principal, rate of interest, and time: ");
    scanf("%d %d %d", &p, &r, &t);

    float si = (float)(p * r * t) / 100.0f;
    float amount = p + si;

    printf("Simple Interest = %.2f\n", si);
    printf("Total Amount = %.2f\n", amount);

    return 0;
}
