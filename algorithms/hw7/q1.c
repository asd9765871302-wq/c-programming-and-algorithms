#include <stdio.h>
#include <string.h>

#define MAX_N 50

int partition(int n) {
    int dp[MAX_N + 1][MAX_N + 1];
    memset(dp, 0, sizeof(dp));

    for (int j = 0; j <= n; j++) {
        dp[0][j] = 1;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (j > i) {
                dp[i][j] = dp[i][i];
            } else {
                dp[i][j] = dp[i - j][j] + dp[i][j - 1];
            }
        }
    }

    return dp[n][n];
}

int main() {
    int N;
    while (scanf("%d", &N) == 1) {
        printf("%d\n", partition(N));
    }
    return 0;
}
