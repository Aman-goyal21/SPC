#include <stdio.h>

int main() {
    char c;
    scanf(" %c", &c);

    if (c >= 97 && c <= 122) {
        printf("It is a small letter\n");
    } else if (c >= 65 && c <= 90) {
        printf("It is a capital letter\n");
    } else {
        printf("It is not a letter\n");
    }

    return 0;
}
