#include <stdio.h>

int main() {
    int temp;

    printf("Enter temperature: ");
    scanf("%d", &temp);

    if (temp > 35) {
        printf("It's very hot!\n");
    } else {
        printf("Weather is comfortable.\n");
    }

    return 0;
}
