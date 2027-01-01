#include <stdio.h>

// 函数声明
void decimalToBinary(int decimal);

int main() {
    int N, num;
    scanf("%d", &N);  // 读取数据组数
    
    for (int i = 0; i < N; i++) {
        scanf("%d", &num);  // 读取每个十进制数
        decimalToBinary(num);  // 调用函数进行转换并输出
        printf("\n");  // 换行
    }

    return 0;
}

// 函数定义：将十进制数转换为二进制数并输出
void decimalToBinary(int decimal) {
    if (decimal == 0) {
        printf("0");
        return;
    }
    if (decimal == 1) {
        printf("1");
        return;
    }

    decimalToBinary(decimal / 2);  // 递归调用处理商
    printf("%d", decimal % 2);  // 输出当前的余数
}
