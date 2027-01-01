#include <stdio.h>

int main() {
    int a, b, c;
    for (int i = 0; i < 5; i++) {
        scanf("%d %d %d", &a, &b, &c);
        int count = 0;
        for (int x = 0; x * a <= c; x++) {
            int y = (c - a * x) / b;
            if (y >= 0 && a * x + b * y == c) {
                count++;
            }
        }
        printf("%d\n\n", count);
    }
    return 0;
}
