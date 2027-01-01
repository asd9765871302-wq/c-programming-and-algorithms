#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    int n, m;
    scanf("%d", &n);
    int *nums = (int *)malloc(n * sizeof(int));
    for (int i = 0; i < n; ++i) {
        scanf("%d", &nums[i]);
    }
    scanf("%d", &m);

    qsort(nums, n, sizeof(int), compare);
    
    int left = 0, right = n - 1;
    int found = 0;
    while (left < right) {
        int sum = nums[left] + nums[right];
        if (sum == m) {
            printf("%d %d\n", nums[left], nums[right]);
            found = 1;
            break;
        } else if (sum < m) {
            left++;
        } else {
            right--;
        }
    }
    
    if (!found) {
        printf("No\n");
    }
    
    free(nums);
    return 0;
}
