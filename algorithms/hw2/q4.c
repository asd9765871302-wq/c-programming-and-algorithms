#include <stdio.h>


// 判断数字中是否含有7
int hasSeven(int num) {
    
    while (num > 0) {
        if (num % 10 == 7) {
            return 1;
        }
        num /= 10;
    }
    return 0;
}

int main() {
   
    int n;
    printf("请输入一个小于100的正整数n: ");
    scanf("%d", &n);
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 7 != 0 &&!hasSeven(i)) {
            sum += i * i;
        }
    }
    printf("小于等于 %d 的所有与7无关的正整数的平方和为: %lld\n", n, sum);
    return 0;
}
