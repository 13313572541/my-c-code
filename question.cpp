#include <stdio.h>

// 按照题目要求：编写函数 copystr，形参使用字符指针
void copystr(char* dest, char* src, int m) {
    int i = m - 1; // 第 m 个字符，数组下标是 m-1
    int k = 0;

    // 当源字符串没到结尾时，一直复制
    while (src[i] != '\0') {
        dest[k] = src[i];
        i++;
        k++;
    }
    dest[k] = '\0'; // 目标字符串加上结束符
}

int main() {
    char str[55];
    char a[55];
    char ch;
    int n = 0;
    int m;

    // 修复了 scanf 的 bug
    while (scanf("%c", &ch) == 1 && ch != '\n') {
        str[n] = ch;
        n++;
    }
    str[n] = '\0'; // 给原字符串加上结束符，防止乱码

    scanf("%d", &m);

    if (n < m) {
        printf("error\n");
        return 0;
    }

    // 按照题目要求：调用函数，传入指针（数组名就是指针）
    copystr(a, str, m);

    printf("%s\n", a);

    return 0;
}
