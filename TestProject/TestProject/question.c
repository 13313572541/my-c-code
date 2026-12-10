#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int matrix[105][105];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int first = 1;

    for (int s = 0; s <= 2 * n - 2; ++s) {
        if (s % 2 == 0) {
            // 偶数：左下到右上 (i递减)
            if (s < n) {
                for (int i = s; i >= 0; --i) {
                    if (!first) printf(" ");
                    printf("%d", matrix[i][s - i]);
                    first = 0;
                }
            }
            else {
                for (int i = n - 1; i >= s - n + 1; --i) {
                    if (!first) printf(" ");
                    printf("%d", matrix[i][s - i]);
                    first = 0;
                }
            }
        }
        else {
            // 奇数：右上到左下 (i递增)
            if (s < n) {
                for (int i = 0; i <= s; ++i) {
                    if (!first) printf(" ");
                    printf("%d", matrix[i][s - i]);
                    first = 0;
                }
            }
            else {
                for (int i = s - n + 1; i <= n - 1; ++i) {
                    if (!first) printf(" ");
                    printf("%d", matrix[i][s - i]);
                    first = 0;
                }
            }
        }
    }
    printf("\n");
    return 0;
}