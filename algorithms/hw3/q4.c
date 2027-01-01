#include <stdio.h>

#define MAX_WEIGHT 1000

int main() {
    int a1, a2, a3, a4, a5, a6;
    for (int t = 0; t < 5; t++) {
        scanf("%d %d %d %d %d %d", &a1, &a2, &a3, &a4, &a5, &a6);
        int dp[MAX_WEIGHT + 1] = {0};
        dp[0] = 1;
        for (int i = 0; i < a1; i++) {
            for (int j = MAX_WEIGHT; j >= 0; j--) {
                if (dp[j]) {
                    dp[j + 1] = 1;
                }
            }
        }
        for (int i = 0; i < a2; i++) {
            for (int j = MAX_WEIGHT; j >= 0; j--) {
                if (dp[j]) {
                    dp[j + 2] = 1;
                }
            }
        }
        for (int i = 0; i < a3; i++) {
            for (int j = MAX_WEIGHT; j >= 0; j--) {
                if (dp[j]) {
                    dp[j + 3] = 1;
                }
            }
        }
        for (int i = 0; i < a4; i++) {
            for (int j = MAX_WEIGHT; j >= 0; j--) {
                if (dp[j]) {
                    dp[j + 5] = 1;
                }
            }
        }
        for (int i = 0; i < a5; i++) {
            for (int j = MAX_WEIGHT; j >= 0; j--) {
                if (dp[j]) {
                    dp[j + 10] = 1;
                }
            }
        }
        for (int i = 0; i < a6; i++) {
            for (int j = MAX_WEIGHT; j >= 0; j--) {
                if (dp[j]) {
                    dp[j + 20] = 1;
                }
            }
        }
        int count = 0;
        for (int i = 1; i <= MAX_WEIGHT; i++) {
            if (dp[i]) {
                count++;
            }
        }
        printf("Total=%d\n", count);
    }
    return 0;
}
