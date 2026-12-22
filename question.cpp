#include <stdio.h>

int main() {
    char c[105];
    int ch;
	int m = 0;
    int i = 0;
    while((ch=getchar()) != EOF && ch != '\n') {
        c[i++] = ch;
    }
    c[i] = '\0';

	for (int i = 0; c[i] != '\0'; i++) {
		if (c[i]>='0' && c[i]<='9') {
			m = m*10 + (c[i] - '0');
		}
	}
	if (m == 0) {
		printf("0\n");
		return 0;
	}
	for (int i = 2; i*i <= m; i++) {
		if (m % i == 0 ) {
			printf("%d", m / i);
			return 0;
		}
	}
	printf("%d\n", m);

    return 0;
}