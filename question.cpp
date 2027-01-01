#include <stdio.h>

typedef struct {
	int s1;
	int s2;
	int s3;
	int h;
} zzz;
int main() {
	int n;
	zzz a[105];
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d/%d/%d %d", &a[i].s1, &a[i].s2, &a[i].s3, &a[i].h);
	}
	for (int i = 0; i < n-1; i++) {
		for (int j = 0; j < n-1-i; j++) {
			int ok = 1;
			if (a[j].s1 < a[j + 1].s1) {
				ok = 0;
			}
			else if(a[j].s1 == a[j + 1].s1&&a[j].s2 < a[j + 1].s2) {
				ok = 0;
			}
			else if (a[j].s1 == a[j + 1].s1 && a[j].s2 == a[j + 1].s2&&a[j].s3 < a[j + 1].s3) {
				ok = 0;
			}
			else if (a[j].s1 == a[j + 1].s1 && a[j].s2 == a[j + 1].s2 && a[j].s3 == a[j + 1].s3&& a[j].h < a[j + 1].h) {
				ok = 0;
			}
			if (!ok) {
				zzz temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
		}
	}
	for (int i = 0; i < n; i++) {
		printf("%d/%d/%d %d", a[i].s1, a[i].s2, a[i].s3, a[i].h);
		printf("\n");
	}

	return 0;
}