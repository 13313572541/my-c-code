#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
int main() {
    int N;
    printf("星号总数：");
    scanf("%d", &N);

    int n = (int)sqrt(N);
    int remain = N - n * n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        printf("\n");
    }

    printf("剩余未使用的星号：%d\n", remain);
    return 0;
}