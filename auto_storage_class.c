#include <stdio.h>

void display() {
    auto int x = 10;
    printf("Value of x is: %d\n", x);
}

int main() {
    printf("First function call:\n");
    display();
    printf("\nSecond function call:\n");
    display();
    return 0;
}
