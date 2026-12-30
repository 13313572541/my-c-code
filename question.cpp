#include <stdio.h>

int main() {
	int m, n;
	int a[25][25];
	int s[25][25] = {0};
	scanf("%d %d", &m, &n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &a[i][j]);
		}
	}
	for (int i = 0; i < m; i++) {
		int xmax = a[i][0];
		for (int j = 0; j < n; j++) {
			if (a[i][j] > xmax) {
				xmax = a[i][j];
			}
		}
		for (int j = 0; j < n; j++) {
			if(a[i][j] == xmax) {
				s[i][j] = 1;
			}
		}
		if (i != 0) {
			printf(" ");
		}
		printf("%d", xmax);
	}
	printf("\n");
	for (int i = 0; i < n; i++) {
		int ymin = a[0][i];
		for (int j = 0; j < m; j++) {
			if (a[j][i] < ymin) {
				ymin = a[j][i];
			}
		}
		for (int j = 0; j < m; j++) {
			if (a[j][i] == ymin) {
				s[j][i] +=1;
			}
		}
		if (i != 0) {
			printf(" ");
		}
		printf("%d", ymin);
	}
	printf("\n");
	int k = 0;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			if (s[i][j] == 2) {
				k++;
			}
		}
	}
	int xx = -1;
	int yy = -1;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			if (s[i][j] == 2) {
				xx = i;
				yy = j;
				break;
			}
		}
		if (xx != -1 && yy != -1) {
			break;
		}
	}
	printf("%d %d %d\n", k, xx, yy);
    return 0;
}