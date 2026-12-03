#include <stdio.h>

int main() {
    float weight, height;

    printf("Enter weight in kg: ");
    scanf("%f", &weight);

    printf("Enter height in meters: ");
    scanf("%f", &height);

    float bmi = weight / (height * height);
    printf("BMI is = %.3f\n", bmi);

    return 0;
}
