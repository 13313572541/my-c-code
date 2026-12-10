#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        int sum = 0;
        // 找出 i 的所有真因子（除自身外的因子）并求和
        for (int j = 1; j < i; j++) {
            if (i % j == 0) {
                sum += j;
            }
        }
        // 判断是否等于自身
        if (sum == i) {
            printf("%d\n", i);
        }
    }
    return 0;
}