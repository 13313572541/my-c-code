#include <stdio.h>

int fun(int y[],int n) {
	int k = 0;
	for (int i = 2; i <= n; i++) {
		int ok = 0;
		for (int j = 2; j*j <= i; j++) {
			if (i % j == 0) {
				ok = 1;
				break;
			}
		}
		if (ok == 0) {
			y[k++] = i;
		}
	}
	return k;
}

int main() {
    int n;
	scanf("%d", &n);
	int y[505]={0};
	int m = fun(y, n);
	printf("%d\n", m);
	for (int i = 0;i < m;i++) {
		printf("%d ", y[i]);
	}
    return 0;
}
