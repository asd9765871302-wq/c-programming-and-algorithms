#include <stdio.h>
#include <string.h>

#define MAX_N 50

int dp1[MAX_N + 1][MAX_N + 1]; 
int dp2[MAX_N + 1][MAX_N + 1]; 
int dp3[MAX_N + 1][MAX_N + 1]; 

void init_dp1() {
    memset(dp1, 0, sizeof(dp1));
    dp1[0][0] = 1;
    for (int i = 1; i <= MAX_N; i++) {
        for (int j = 1; j <= i; j++) {
            dp1[i][j] = dp1[i - 1][j - 1] + dp1[i - j][j];
        }
    }
}

void init_dp2() {
    memset(dp2, 0, sizeof(dp2));
    for (int j = 0; j <= MAX_N; j++) {
        dp2[0][j] = 1;
    }
    for (int i = 1; i <= MAX_N; i++) {
        for (int j = 1; j <= MAX_N; j++) {
            if (j > i) {
                dp2[i][j] = dp2[i][i];
            } else {
                dp2[i][j] = dp2[i][j - 1] + dp2[i - j][j - 1];
            }
        }
    }
}

void init_dp3() {
    memset(dp3, 0, sizeof(dp3));
    for (int j = 0; j <= MAX_N; j++) {
        dp3[0][j] = 1;
    }
    for (int i = 1; i <= MAX_N; i++) {
        for (int j = 1; j <= MAX_N; j++) {
            if (j % 2 == 0) {
                dp3[i][j] = dp3[i][j - 1];
            } else {
                if (j > i) {
                    dp3[i][j] = dp3[i][i];
                } else {
                    dp3[i][j] = dp3[i][j - 1] + dp3[i - j][j];
                }
            }
        }
    }
}

int main() {
    init_dp1();
    init_dp2();
    init_dp3();

    int N, K;
    while (scanf("%d %d", &N, &K) == 2) {
        printf("%d\n", dp1[N][K]);
        printf("%d\n", dp2[N][N]);
        printf("%d\n", dp3[N][N]);
    }
    return 0;
}
