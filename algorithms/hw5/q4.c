#include <stdio.h>
#include <stdlib.h>

int is_possible(int *costs, int n, int m, int mid) {
    int sum = 0;
    int count = 1;
    for (int i = 0; i < n; ++i) {
        if (sum + costs[i] > mid) {
            sum = costs[i];
            count++;
            if (count > m) {
                return 0;
            }
        } else {
            sum += costs[i];
        }
    }
    return 1;
}

int find_min_max_cost(int *costs, int n, int m) {
    int left = 0;
    int right = 0;
    for (int i = 0; i < n; ++i) {
        if (costs[i] > left) {
            left = costs[i];
        }
        right += costs[i];
    }
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (is_possible(costs, n, m, mid)) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    return left;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    int *costs = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; ++i) {
        scanf("%d", &costs[i]);
    }
    int result = find_min_max_cost(costs, n, m);
    printf("%d\n", result);
    free(costs);
    return 0;
}
