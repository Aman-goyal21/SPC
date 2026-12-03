#include <stdio.h>

int checkPrime(int n) {
    if (n <= 1) {
        return 0;
    }
    int is_prime = 1;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            is_prime = 0;
            break;
        }
    }
    return is_prime;
}

int main() {
    int num;
    scanf("%d", &num);
    int res = checkPrime(num);
    if (res == 1) {
        printf("Prime\n");
    } else {
        printf("Not Prime\n");
    }
    return 0;
}
