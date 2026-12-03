#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int freq[256] = {0};
    int i, is_anagram = 1;

    printf("Enter the first string: ");
    scanf("%99s", str1);

    printf("Enter the second string: ");
    scanf("%99s", str2);

    for (i = 0; str1[i] != '\0'; i++) {
        freq[(unsigned char)str1[i]]++;
    }

    for (i = 0; str2[i] != '\0'; i++) {
        freq[(unsigned char)str2[i]]--;
    }

    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            is_anagram = 0;
            break;
        }
    }

    if (is_anagram == 1) {
        printf("Anagram\n");
    } else {
        printf("Not an Anagram\n");
    }

    return 0;
}
