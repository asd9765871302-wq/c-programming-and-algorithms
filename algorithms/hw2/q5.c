#include <stdio.h>
#include <windows.h>
// 每个月的天数（非闰年）
int daysOfMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

// 计算从起始日期到目标日期经过的天数
int countDays(int startMonth, int startDay, int endMonth, int endDay) {
    int days = 0;
    for (int i = startMonth - 1; i < endMonth - 1; i++) {
        days += daysOfMonth[i];
    }
    days -= startDay;
    days += endDay;
    return days;
}

int main() {
    
    int n;
    printf("请输入测试数据的数目: ");
    scanf("%d", &n);
    while (n--) {
        int startMonth, startDay, startBacteria, endMonth, endDay;
        printf("请依次输入第一天的月份、日期、细菌数目、要求的那一天的月份、日期，用空格隔开: ");
        scanf("%d %d %d %d %d", &startMonth, &startDay, &startBacteria, &endMonth, &endDay);
        int days = countDays(startMonth, startDay, endMonth, endDay);
        long long bacteria = startBacteria;
        for (int i = 0; i < days; i++) {
            bacteria *= 2;
        }
        printf("要求的那一天的细菌数为: %lld\n", bacteria);
    }
    return 0;
}
