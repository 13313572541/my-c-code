#include <stdio.h>
int m, n;

void rotate(int (*a)[15], int n, int m, int (*b)[15]) {
	for (int i = 0; i < m; i++) {
		int k = 0;
		for (int j = 0; j < n; j++) {
			b[k++][m - 1 - i] = a[i][j];
		}
	}
}

int main() {
	scanf("%d %d", &m, &n);
	int a[15][15], b[15][15];
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &a[i][j]);
		}
	}

	rotate(a, n, m, b);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			printf("%d ", b[i][j]);
		}
		printf("\n");
	}
	return 0;
}