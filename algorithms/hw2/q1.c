#include <stdio.h>
#include <math.h>
 
int main() {
    
    int num, temp, digit, count = 0;
    // 提示用户输入一个整数
    printf("请输入一个整数: ");
    scanf("%d", &num);
    temp = num;
    // 计算位数
    while (temp > 0) {
        temp /= 10;
        count++;
    }
    printf("该整数的位数是: %d\n", count);

    temp = num;
    // 输出每一位数字
    printf("该整数的每一位数字分别是: ");
    for (int i = count - 1; i >= 0; i--) {
        digit = (int)(temp / pow(10, i));
        printf("%d ", digit);
        temp -= digit * (int)pow(10, i);
    }
    printf("\n");

    // 逆序输出
    printf("该整数逆序输出为: ");
    while (num > 0) {
        digit = num % 10;
        printf("%d", digit);
        num /= 10;
    }
    printf("\n");

    return 0;
}
