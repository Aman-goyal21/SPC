#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    // Functions in C
    int res = add(20, 40);
    printf("%d\n", res);
    // We can also use: printf("%d", add(40, 67));
    return 0;
}
