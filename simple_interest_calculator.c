#include <stdio.h>

int main() {
    float p, r, t, si, maturity;

    printf("Enter your principal amount: ");
    scanf("%f", &p);

    printf("Enter your rate of interest (per annum): ");
    scanf("%f", &r);

    printf("Enter time period in months: ");
    scanf("%f", &t);

    si = (p * r * (t / 12.0f)) / 100.0f;
    maturity = p + si;

    printf("Simple Interest is %.2f\n", si);
    printf("Maturity amount is %.2f\n", maturity);

    return 0;
}
