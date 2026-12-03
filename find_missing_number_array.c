#include <stdio.h>

int main() {
    int arr[100], n, i;
    int actualSum = 0;
    int expectedSum, missing;

    printf("Enter n (numbers from 1 to n): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size of array\n");
        return 0;
    }

    printf("Enter %d array elements: ", n - 1);
    for (i = 0; i < n - 1; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] < 1 || arr[i] > n) {
            printf("Invalid array elements\n");
            return 0;
        }
        actualSum = actualSum + arr[i];
    }

    expectedSum = (n * (n + 1)) / 2;
    missing = expectedSum - actualSum;
    printf("Missing number: %d\n", missing);

    return 0;
}
