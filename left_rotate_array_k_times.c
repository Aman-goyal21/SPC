#include <stdio.h>

int main() {
    int n, k;
    int arr[10];

    printf("Enter size (max 10): ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number of shifts (k): ");
    scanf("%d", &k);

    k = k % n; // Avoids unnecessary extra loops

    while (k > 0) {
        int temp = arr[0];
        for (int i = 1; i < n; i++) {
            arr[i - 1] = arr[i];
        }
        arr[n - 1] = temp;
        k--;
    }

    printf("Shifted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
