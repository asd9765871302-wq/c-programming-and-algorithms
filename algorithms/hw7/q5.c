#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int maxProfit(int* prices, int pricesSize) {
    if (pricesSize == 0) return 0;
    int min_price = prices[0];
    int max_profit = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < min_price) {
            min_price = prices[i];
        } else if (prices[i] - min_price > max_profit) {
            max_profit = prices[i] - min_price;
        }
    }
    return max_profit;
}

int main() {
    int T;
    scanf("%d", &T);
    int* results = (int*)malloc(T * sizeof(int));
    for (int t = 0; t < T; t++) {
        int N;
        scanf("%d", &N);
        int* prices = (int*)malloc(N * sizeof(int));
        for (int i = 0; i < N; i++) {
            scanf("%d", &prices[i]);
        }
        results[t] = maxProfit(prices, N);
        free(prices);
    }
    for (int t = 0; t < T; t++) {
        printf("%d\n", results[t]);
    }
    free(results);
    return 0;
}
