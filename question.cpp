#include <stdio.h>
#include <string.h>

int main() {
    char str[1005];
    fgets(str, sizeof(str), stdin); // 读取整行文本

    // 指针 p 指向字符串末尾的 '\0' 前一个字符
    char* p = str + strlen(str) - 1;
    int first = 1; // 标记是否是输出的第一个单词

    while (p >= str) {
        // 1. 跳过末尾的空格或换行符
        while (p >= str && (*p == ' ' || *p == '\n' || *p == '\r')) {
            p--;
        }
        if (p < str) break; // 扫描完毕

        // 2. 记录单词结尾位置 end
        char* end = p;

        // 3. 继续向前找到单词开头
        while (p >= str && *p != ' ' && *p != '\n' && *p != '\r') {
            p--;
        }
        char* start = p + 1;

        // 4. 输出单词，单词之间用单个空格分隔
        if (!first) printf(" ");
        first = 0;

        char* q = start;
        while (q <= end) {
            putchar(*q++);
        }
    }
    printf("\n");

    return 0;
}