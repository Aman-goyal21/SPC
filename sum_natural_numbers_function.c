#include <stdio.h>

int sum(int n) {
    int s = 0;
    for (int i = 1; i <= n; i++) {
        s = s + i;
    }
    return s;
}

int main() {
    int m;
    scanf("%d", &m);
    printf("%d\n", sum(m));
    return 0;
}
