// Write a C program to find an element in an array
#include <stdio.h>

int main() {
    int arr[100], n, key, i, found = 0;

    printf("Number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to find: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = 1;
            printf("Element found at position %d\n", i + 1);
            break;
        }
    }

    if (!found) {
        printf("Element not found\n");
    }

    return 0;
}
