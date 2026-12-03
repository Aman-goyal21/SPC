#include <stdio.h>

int main() {
    int t, num;
    scanf("%d", &t);

    while (t > 0) {
        scanf("%d", &num);
        int sum = 0;
        while (num > 0) {
            int r = num % 10;
            sum = sum + r;
            num = num / 10;
        }
        printf("%d\n", sum);
        t--;
    }

    return 0;
}
