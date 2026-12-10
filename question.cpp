#include <stdio.h>

int main(void) {
    int n, m;
    int a[105][105];

    if (scanf("%d %d", &n, &m) != 2) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &a[i][j]);

	for (int i = 0; i < n; i=i+2) {
		for (int j = 0; j < m; j=j+2) {
			a[i][j] = (a[i][j] + a[i][j + 1] + a[i + 1][j] + a[i + 1][j + 1]) / 4;
		}
	}
    for (int i = 0; i < n; i=i+2) {
        for (int j = 0; j < m; j=j+2) {
			if (j != 0) printf(" ");
                printf("%d", a[i][j]);
        }
		printf("\n");
    }

    return 0;
}