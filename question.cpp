#include <stdio.h>

int main() {
	int n;
	scanf("%d", &n);
	int a[1005];
	int b[1005]={0};
	for (int i = 0; i < n; i++) {
		scanf("%d", &a[i]);
		b[a[i]]++;
	}
	int max = 0;
	for (int i = 0; i < 1005; i++) {
		if (b[i] > max) {
			max = b[i];
		}
	}
	for (int k = max; k > 0; k--) {
		for (int i = 0; i < 1005; i++) {
			if (b[i] == k) {
				printf("%d %d",i,b[i]);
				printf("\n");
			}
		}
	}
	return 0;
}