#include <stdio.h>

int main() {
    char str[55];
	char a[55];
    char ch;
    int n = 0;
    int m;
    while (scanf("%c", &ch) == 1 && ch != '\n') {
        str[n] = ch;
        n++;
    }
    str[n] = '\0'; // 别忘了给原本的字符串也加个结尾
	scanf("%d", &m);
    if (n < m) {
        printf("error\n");
        return 0;
    }
	int k = 0;
	for (int i = m - 1; i < n; i++) {
		a[k] = str[i];
        k++;
	}
    a[k] = '\0'; // 添加字符串结束符 import!!!!!
    printf("%s\n", a);

    return 0;
}
