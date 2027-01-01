#include <stdio.h>

int main() {
    int n;
    while (1) {
        scanf("%d", &n);
        if (n == 0) {
            break;
        }
        int result = 1 + (n * (n + 1) / 2);
        printf("%d\n", result);
    }
    return 0;
}
