#include <stdio.h>
extern int m, n;
void msort(int a[], int (*p)[10]) {
	for (int i = 0;i < n * m - 1;i++)
		for (int j = 0;j < n * m - i - 1;j++)
			if (a[j] < a[j + 1])
			{
				int t = a[j];
				a[j] = a[j + 1];
				a[j + 1] = t;
			}
	int k = 0;
	for (int i = n-1;i >= 0	;i--) {
		if (i % 2 == 0) {
			for (int j = 0;j <m;j++)
				*(*(p + j) + i) = a[k++];
		}
		if (i % 2 == 1) {
			for (int j = m-1;j >= 0;j--)
				*(*(p + j) + i) = a[k++];
		}
	}
}

void msort(int a[], int (*)[10]);
int m, n;
int main()
{
	scanf("%d%d", &m, &n);
	int a[m * n], b[m][10], (*p)[10] = b;
	int i, j;
	for (i = 0;i < m * n;i++)
		scanf("%d", &a[i]);
	zsort(a, p);
	for (i = 0;i < m;i++)
		for (j = 0;j < n;j++)
		{
			printf("%d", p[i][j]);
			if (j != n - 1)
				printf(" ");
			else
				printf("\n");
		}
	return 0;
}
