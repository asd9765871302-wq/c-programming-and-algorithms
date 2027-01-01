#include <stdio.h>
#include <stdbool.h>

// 判断是否为质数
bool isPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int s;
    for (int i = 0; i < 5; i++) {
        scanf("%d", &s);
        int maxProduct = 0;
        for (int j = 2; j <= s / 2; j++) {
            if (isPrime(j) && isPrime(s - j)) {
                int product = j * (s - j);
                if (product > maxProduct) {
                    maxProduct = product;
                }
            }
        }
        printf("%d\n\n", maxProduct);
    }
    return 0;
}
