#include <stdio.h>

int main() {
    int count = 5;
    while (count > 0) {
        int n;
        scanf("%d", &n);
        int maxSum = 0;
        for (int a1 = 0; a1 <= n; a1++) {
            for (int a2 = 0; a2 <= n; a2++) {
                for (int a3 = 0; a3 <= n; a3++) {
                    if ((a1 + a2) % 2 == 0 && (a2 + a3) % 3 == 0 && (a1 + a2 + a3) % 5 == 0) {
                        int sum = a1 + a2 + a3;
                        if (sum > maxSum) {
                            maxSum = sum;
                        }
                    }
                }
            }
        }
        printf("%d\n", maxSum);
        count--;
    }
    return 0;
}
