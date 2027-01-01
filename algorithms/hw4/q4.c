#include <stdio.h>
#include <stdlib.h>

// 用于存储因数的数组
int factors[100];
// 记录因数分解的方案数
int count = 0;

// 回溯函数
void backtrack(int num, int start) {
    if (num == 1) {
        count++;
        return;
    }
    for (int i = start; i <= num; i++) {
        if (num % i == 0) {
            factors[count] = i;
            backtrack(num / i, i);
        }
    }
}

int main() {
    int n, a;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a);
        count = 0;
        backtrack(a, 2);
        printf("%d\n", count);
    }
    return 0;
}
