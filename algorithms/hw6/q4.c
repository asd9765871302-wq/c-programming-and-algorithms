#include <stdio.h>
#include <string.h>

typedef struct {
    char num[20];
    int k;
} TestCase;

void removeKDigits(char* num, int k, char* result) {
    int len = strlen(num);
    char stack[len + 1];
    int top = -1;
    
    for (int i = 0; i < len; ++i) {
        while (k > 0 && top != -1 && stack[top] > num[i]) {
            --top;
            --k;
        }
        stack[++top] = num[i];
    }
    
    while (k > 0) {
        --top;
        --k;
    }
    
    stack[top + 1] = '\0';
    strcpy(result, stack);
}

int main() {
    int t;
    scanf("%d", &t);
    
    TestCase testCases[t];
    for (int i = 0; i < t; ++i) {
        scanf("%s %d", testCases[i].num, &testCases[i].k);
    }
    
    char results[t][20];
    for (int i = 0; i < t; ++i) {
        removeKDigits(testCases[i].num, testCases[i].k, results[i]);
    }
    
    for (int i = 0; i < t; ++i) {
        printf("%s\n", results[i]);
    }
    
    return 0;
}
