#include <stdio.h>
#include <stdlib.h>

int int_sqrt(int x) {
    if (x == 0 || x == 1) {
        return x;
    }
    int left = 0;
    int right = x;
    int result = 0;
    while (left <= right) {
        int mid = left + (right - left) / 2; 
        if (mid <= x / mid) {
            left = mid + 1;
            result = mid;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int main() {
    int n;
    scanf("%d", &n);
    int *inputs = (int *)malloc(n * sizeof(int));
    int *results = (int *)malloc(n * sizeof(int));
    
    for (int i = 0; i < n; ++i) {
        scanf("%d", &inputs[i]);
        results[i] = int_sqrt(inputs[i]);
    }
    
    for (int i = 0; i < n; ++i) {
        printf("%d\n", results[i]);
    }
    
    free(inputs);
    free(results);
    return 0;
}
