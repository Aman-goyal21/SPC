// Reverse a string
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], reversed[100];
    int i, j, len;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    len = strlen(str) - 1;
    for (i = len, j = 0; i >= 0; i--, j++) {
        reversed[j] = str[i];
    }
    reversed[j] = '\0';

    printf("Reversed string: %s\n", reversed);

    return 0;
}
