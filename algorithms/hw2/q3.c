#include <stdio.h>
#include <string.h>
#include <ctype.h>
  
int main() {
    
    int n;
    printf("请输入测试数据的组数: ");
    scanf("%d", &n);
    getchar(); // 读取换行符

    for (int i = 0; i < n; i++) {
        char message[1001];
        printf("请输入第 %d 组测试数据（包含数字和非数字字符的字符串）: ", i + 1);
        fgets(message, 1001, stdin);
        message[strcspn(message, "\n")] = '\0'; // 去除换行符

        int count = 0;
        int num = 0;
        int in_num = 0;

        for (int j = 0; message[j] != '\0'; j++) {
            if (isdigit(message[j])) {
                num = num * 10 + (message[j] - '0');
                in_num = 1;
            } else {
                if (in_num) {
                    count++;
                    in_num = 0;
                    num = 0;
                }
            }
        }
        if (in_num) {
            count++;
        }

        printf("该组数据中由连续数字字符转换得到的整数的总数为: %d\n", count);
    }

    return 0;
}
