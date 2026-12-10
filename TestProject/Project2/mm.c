#include <stdio.h>

int main() {
    char arr[5];
    char* p = arr;

    scanf_s(" %c %c %c %c %c", p, p + 1, p + 2, p + 3, p + 4);

    for (int i = 0; i < 5; i++) {
        *(p + i) = *(p + i) + 4;
        if (*(p + i) > 'Z' && *(p + i) < 'a') *(p + i) -= 26;
        if (*(p + i) > 'z') *(p + i) -= 26;
    }

    printf("%c %c %c %c %c\n", *p, *(p + 1), *(p + 2), *(p + 3), *(p + 4));
    return 0;
}
