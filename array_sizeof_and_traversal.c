#include <stdio.h>

int main() {
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int size_bytes = sizeof(arr);
    printf("Total size in bytes: %d\n", size_bytes);

    printf("Array elements: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nElement at index 2: %d\n", arr[2]);

    return 0;
}
