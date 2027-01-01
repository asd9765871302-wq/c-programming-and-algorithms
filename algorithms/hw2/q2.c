#include <stdio.h>

int main() {
   
    int year;
    // 提示用户输入年份
    printf("请输入一个年份: ");
    scanf("%d", &year);
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("Y\n");
    } else {
        printf("N\n");
    }
    return 0;
}
