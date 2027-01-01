#include <stdio.h>
#include <stdlib.h>

// 定义金属结构体，存储总重量、总价值和单位价值
typedef struct {
    int total_weight;
    int total_value;
    double unit_value;
} Metal;

// 比较函数，用于排序（按单位价值降序）
int compare(const void *a, const void *b) {
    Metal *m1 = (Metal *)a;
    Metal *m2 = (Metal *)b;
    if (m1->unit_value > m2->unit_value) return -1;
    if (m1->unit_value < m2->unit_value) return 1;
    return 0;
}

int main() {
    int k;
    scanf("%d", &k); // 读取测试数据组数

    while (k--) {
        int w, s;
        scanf("%d %d", &w, &s); // 读取背包容量w和金属种类数s

        Metal metals[s];
        // 读取每种金属的总重量和总价值，并计算单位价值
        for (int i = 0; i < s; i++) {
            scanf("%d %d", &metals[i].total_weight, &metals[i].total_value);
            metals[i].unit_value = (double)metals[i].total_value / metals[i].total_weight;
        }

        // 按单位价值降序排序
        qsort(metals, s, sizeof(Metal), compare);

        double max_value = 0.0; // 最大价值
        int remaining = w;      // 背包剩余容量

        // 遍历每种金属
        for (int i = 0; i < s; i++) {
            if (remaining <= 0) break; // 背包已满，退出循环

            // 如果当前金属可以全部装入
            if (remaining >= metals[i].total_weight) {
                max_value += metals[i].total_value;
                remaining -= metals[i].total_weight;
            } else {
                // 只装入部分金属
                max_value += remaining * metals[i].unit_value;
                remaining = 0; // 背包装满
            }
        }

        // 输出结果，保留两位小数
        printf("%.2f\n", max_value);
    }

    return 0;
}
