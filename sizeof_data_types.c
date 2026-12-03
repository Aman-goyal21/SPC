#include <stdio.h>

int main() {
    int a;
    float f;
    double d;
    char c;

    printf("size of a = %zu bytes\n", sizeof(a));
    printf("size of f = %zu bytes\n", sizeof(f));
    printf("size of d = %zu bytes\n", sizeof(d));
    printf("size of c = %zu bytes\n", sizeof(c));

    return 0;
}
