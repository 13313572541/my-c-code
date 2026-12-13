#include <stdio.h>

// 返回值改成 char*（返回目标字符串的地址）
// 增加形参 char *dest，用来接收 main 中传过来的目标数组地址
char* copy(char* src, char* dest, int m) {
    // 指针处理：让 p 直接指向源字符串的第 m 个字符（下标 m-1）
    char* p = src + m - 1;
    char* q = dest; // q 指向目标字符串开头

    // 只要 p 指向的不是结束符，就不断复制
    while (*p != '\0') {
        *q = *p; // 把 p 指向的字符赋给 q 指向的位置
        p++;     // 指针后移
        q++;     // 指针后移
    }
    *q = '\0'; // 【必须】给目标字符串加上结束符

    return dest; // 返回目标字符串的首地址，方便 printf 输出
}

int main() {
    char str[105];
    char result[105]; // 专门用来存复制后的结果
    char ch;
    int n = 0;
    int m;

    // 1. 读入字符串
    while (scanf("%c", &ch) == 1 && ch != '\n') {
        str[n] = ch;
        n++;
    }
    str[n] = '\0'; // 给原字符串加上结束符，变成标准字符串

    // 2. 读入 m
    scanf("%d", &m);

    // 3. 判断 m 是否合法 (m必须大于等于1，且不能超过字符串总长度n)
    if (m <= 0 || m > n) {
        printf("error\n");
        return 0; // 结束程序
    }

    // 4. 调用函数，传入两个数组（指针），并打印返回值
    printf("%s\n", copy(str, result, m));

    return 0;
}
