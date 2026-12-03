#include <stdio.h>
#include <string.h>

int main() {
    // 1. String initialization and printing
    char name[] = "Aman";
    printf("Name: %s\n", name);

    // 2. String copy (strcpy)
    char source[] = "string class";
    char copied[50];
    strcpy(copied, source);
    printf("Copied string is: %s\n", copied);

    // 3. String comparison (strcmp)
    char str1[] = "string class";
    char str2[] = "string class1";
    int result = strcmp(str1, str2);
    printf("Comparison result is: %d\n", result);

    // 4. Palindrome check
    char str[100];
    int flag = 1;
    printf("Enter a string to check palindrome: ");
    scanf("%99s", str);

    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - i - 1]) {
            flag = 0;
            break;
        }
    }

    if (flag == 1) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}
