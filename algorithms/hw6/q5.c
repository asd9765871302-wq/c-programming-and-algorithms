#include <stdio.h>
#include <stdlib.h>

// 比较函数，用于升序排序
int compare_asc(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

// 比较函数，用于降序排序
int compare_desc(const void *a, const void *b) {
    return (*(int *)b - *(int *)a);
}

// 计算S的最大得分
int max_score(int *s, int *c, int n) {
    qsort(s, n, sizeof(int), compare_asc);  // S的卡牌升序
    qsort(c, n, sizeof(int), compare_asc);  // C的卡牌升序

    int score = 0;
    int left = 0, right = n - 1;
    int s_ptr = 0, c_ptr = 0;

    while (s_ptr < n && c_ptr < n) {
        if (s[s_ptr] > c[c_ptr]) {
            score += 3;
            s_ptr++;
            c_ptr++;
        } else if (s[s_ptr] == c[c_ptr]) {
            score += 2;
            s_ptr++;
            c_ptr++;
        } else {
            s_ptr++;
        }
    }

    // 剩下的卡牌只能得1分
    score += (n - c_ptr);

    return score;
}

// 计算S的最小得分
int min_score(int *s, int *c, int n) {
    qsort(s, n, sizeof(int), compare_desc);  // S的卡牌降序
    qsort(c, n, sizeof(int), compare_asc);   // C的卡牌升序

    int score = 0;
    int s_ptr = 0, c_ptr = 0;

    while (s_ptr < n && c_ptr < n) {
        if (s[s_ptr] < c[c_ptr]) {
            score += 1;
            s_ptr++;
            c_ptr++;
        } else if (s[s_ptr] == c[c_ptr]) {
            score += 2;
            s_ptr++;
            c_ptr++;
        } else {
            c_ptr++;
        }
    }

    // 剩下的卡牌只能得1分
    score += (n - s_ptr);

    return score;
}

int main() {
    int n;
    scanf("%d", &n);  // 读取卡牌数量

    int s[n], c[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &s[i]);  // 读取S的卡牌点数
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &c[i]);  // 读取C的卡牌点数
    }

    int max = max_score(s, c, n);
    int min = min_score(s, c, n);

    printf("%d %d\n", max, min);

    return 0;
}
