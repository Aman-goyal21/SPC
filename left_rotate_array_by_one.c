#include <stdio.h>

int main() {
    int n;
    int arr[10];

    scanf("%d", &n);

    // 1. Read elements from index 0 to n-1
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 2. Left-shift elements by 1 position
    int temp = arr[0];
    for (int i = 1; i < n; i++) {
        arr[i - 1] = arr[i];
    }
    arr[n - 1] = temp;

    // 3. Print elements from index 0 to n-1 with spaces
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
