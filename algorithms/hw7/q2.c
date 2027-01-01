#include <stdio.h>
#include <string.h>
#define MAX_N 100

int max(int a, int b) {
    return a > b ? a : b;
}

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int n, k;
        scanf("%d %d", &n, &k);
        int m[MAX_N], p[MAX_N];
        for (int i = 0; i < n; i++) {
            scanf("%d", &m[i]);
        }
        for (int i = 0; i < n; i++) {
            scanf("%d", &p[i]);
        }

        int dp[MAX_N];
        for (int i = 0; i < n; i++) {
            dp[i] = p[i];
            for (int j = 0; j < i; j++) {
                if (m[i] - m[j] > k) {
                    dp[i] = max(dp[i], dp[j] + p[i]);
                }
            }
        }

        int max_profit = 0;
        for (int i = 0; i < n; i++) {
            max_profit = max(max_profit, dp[i]);
        }
        printf("%d\n", max_profit);
    }
    return 0;
}
