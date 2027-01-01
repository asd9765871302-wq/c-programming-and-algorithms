#include <stdio.h>
#include <stdlib.h>

int binary_search(const int* nums, int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return left;
}

int find_closest(const int* nums, int n, int target) {
    int pos = binary_search(nums, n, target);
    if (pos == 0) {
        return nums[0];
    }
    if (pos == n) {
        return nums[n - 1];
    }
    int before = nums[pos - 1];
    int after = nums[pos];
    if (after - target < target - before) {
        return after;
    } else {
        return before;
    }
}

int main() {
    int n, m;
    scanf("%d", &n);
    int* nums = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; ++i) {
        scanf("%d", &nums[i]);
    }
    scanf("%d", &m);
    int* targets = (int*)malloc(m * sizeof(int));
    for (int i = 0; i < m; ++i) {
        scanf("%d", &targets[i]);
    }
    int* results = (int*)malloc(m * sizeof(int));
    for (int i = 0; i < m; ++i) {
        results[i] = find_closest(nums, n, targets[i]);
    }
    for (int i = 0; i < m; ++i) {
        printf("%d\n", results[i]);
    }
    free(nums);
    free(targets);
    free(results);
    return 0;
}
