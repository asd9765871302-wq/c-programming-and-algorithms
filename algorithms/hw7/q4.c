#include <stdio.h>
#include <string.h>

#define MAX_X 10001
#define MAX_N 201

int n, x;
int coins[MAX_N];
int dp[MAX_X];
int necessary[MAX_N];
int count = 0;

void find_necessary_coins() {
    memset(dp, 0, sizeof(dp));
    dp[0] = 1;
    for (int i = 0; i < n; i++) {
        for (int j = x; j >= coins[i]; j--) {
            dp[j] += dp[j - coins[i]];
        }
    }
    int total = dp[x];
    for (int i = 0; i < n; i++) {
        memset(dp, 0, sizeof(dp));
        dp[0] = 1;
        for (int j = 0; j < n; j++) {
            if (j == i) continue;
            for (int k = x; k >= coins[j]; k--) {
                dp[k] += dp[k - coins[j]];
            }
        }
        if (dp[x] == 0) {
            necessary[count++] = coins[i];
        }
    }
}

int main() {
    scanf("%d %d", &n, &x);
    for (int i = 0; i < n; i++) {
        scanf("%d", &coins[i]);
    }
    find_necessary_coins();
    printf("%d\n", count);
    for (int i = 0; i < count; i++) {
        printf("%d ", necessary[i]);
    }
    printf("\n");
    return 0;
}
