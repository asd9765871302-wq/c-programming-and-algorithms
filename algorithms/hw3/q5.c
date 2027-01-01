#include <stdio.h>

#define MAX_SIZE 1025

int grid[MAX_SIZE][MAX_SIZE];

int main() {
    int d, n;
    for (int t = 0; t < 5; t++) {
        scanf("%d %d", &d, &n);
        for (int i = 0; i < MAX_SIZE; i++) {
            for (int j = 0; j < MAX_SIZE; j++) {
                grid[i][j] = 0;
            }
        }
        for (int i = 0; i < n; i++) {
            int x, y, amount;
            scanf("%d %d %d", &x, &y, &amount);
            grid[x][y] = amount;
        }
        int maxAmount = 0;
        int maxCount = 0;
        for (int i = 0; i < MAX_SIZE; i++) {
            for (int j = 0; j < MAX_SIZE; j++) {
                int sum = 0;
                int count = 0;
                for (int x = i - d; x <= i + d; x++) {
                    for (int y = j - d; y <= j + d; y++) {
                        if (x >= 0 && x < MAX_SIZE && y >= 0 && y < MAX_SIZE) {
                            if (grid[x][y] > 0) {
                                sum += grid[x][y];
                                // 确保只统计一次有垃圾的点
                                count = 1; 
                            }
                        }
                    }
                }
                if (sum > maxAmount) {
                    maxAmount = sum;
                    maxCount = count;
                } else if (sum == maxAmount) {
                    if (count > maxCount) {
                        maxCount = count;
                    }
                }
            }
        }
        printf("%d %d\n", maxCount, maxAmount);
    }
    return 0;
}
