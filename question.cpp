#include <stdio.h>

int main() {
    char str[55];
    char ch;
    int n = 0;
    int ok = 0;

    // 外层大循环：不断读取，直到文件末尾 (EOF)
    while (scanf("%c", &ch) != EOF) {

        if (ch == '\n' || ch == '\r') {
            // 遇到换行符，说明当前这一行读完了，开始判断回文

            if (n > 0) { // 防止遇到空行误判
                ok = 0;  // 每次判断前，重置 ok
                for (int i = 0; i < n / 2; i++) {
                    if (str[i] != str[n - i - 1]) {
                        ok = 1;
                        break; // 发现不对称直接退出判断
                    }
                }

                if (ok == 0) {
                    printf("yes\n");
                }
                else {
                    printf("no\n");
                }

                n = 0; // 当前行判断完毕，长度清零，为读取下一行做准备
            }

        }
        else {
            // 只要不是换行符，就存入数组
            if (n < 55) {
                str[n] = ch;
                n++;
            }
        }
    }

    // 特殊处理：如果最后一行结尾没有换行符，直接是 EOF
    if (n > 0) {
        ok = 0;
        for (int i = 0; i < n / 2; i++) {
            if (str[i] != str[n - i - 1]) {
                ok = 1;
                break;
            }
        }
        if (ok == 0) printf("yes\n");
        else printf("no\n");
    }

    return 0;
}




//下面是自己写，但是让上面那个对了，因为很诡异，居然会有多行输入，不能拿换行符做结尾，而是eof




#include <stdio.h>

int main() {
    char str[55];
    char ch;
    int ok = 0;
    int n = 0;


    for (int i = 0; i < 55; i++) {
        scanf("%c", &ch);
        if (ch == '\n') {//这里不是一个完整的字符串，所以不是以零结尾，而是以换行结尾
            break;
        }
        str[i] = ch;
        n++;
    }
    for (int i = 0; i < n; i++) {
        if (str[i] != str[n - i - 1]) {
            ok = 1;
        }
    }

    if (ok == 0) {
        printf("yes\n");
    }
    else {
        printf("no\n");
    }
    return 0;
}