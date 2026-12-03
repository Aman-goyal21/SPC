// Count digits, alphabets, and special characters in a string
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, digits = 0, alphabets = 0, special = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            alphabets++;
        } else {
            special++;
        }
    }

    printf("Number of digits: %d\n", digits);
    printf("Number of alphabets: %d\n", alphabets);
    printf("Number of special characters: %d\n", special);

    return 0;
}
