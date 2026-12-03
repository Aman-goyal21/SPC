#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char password[100];
    int upper = 0, lower = 0, digit = 0, special = 0;

    printf("Enter your password: ");
    scanf("%99s", password);

    int length = strlen(password);

    for (int i = 0; i < length; i++) {
        if (isupper((unsigned char)password[i])) {
            upper = 1;
        } else if (islower((unsigned char)password[i])) {
            lower = 1;
        } else if (isdigit((unsigned char)password[i])) {
            digit = 1;
        } else {
            special = 1;
        }
    }

    printf("\n== Password Report ==\n");
    if (length >= 8 && upper && lower && digit && special) {
        printf("Your password is strong.\n");
    } else if (length >= 6 && upper && lower && digit) {
        printf("Your password is moderate.\n");
    } else {
        printf("Your password is weak.\n");
    }

    return 0;
}
