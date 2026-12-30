#include <stdio.h>

int main() {
	char s[105];
	int ss = 0;
	int a = 0;
	int b = 0;
	int c = 0;
	int k = 0;
	int kk = 0;
	int ch;
	while ((ch=getchar()) != EOF && ch != '\n') {
		if (ch >= '0' && ch <= '9') {
			a++;
			s[kk++] = ch;
			ch = ch - '0';
			ss = ss * 10 + ch;
			if (a % 2 == 0) {
				k = k + ch * 3;
			}
			if (a % 2 == 1) {
				k = k + ch ;
			}
		} 
		else if (ch >= 'a' && ch <= 'z') {
			b++;
		}
		else if (ch >= 'A' && ch <= 'Z') {
			b++;
		}
		else {
			c++;
		}
	}
	s[kk] = '\0';
	if (kk == 0) {
		s[0] = '0';
	}
	int x= (10- ss % 10) % 10;
	int ok = 1;
	for (int i = 0; i < kk; i++) {
		if (s[i] != s[kk - i - 1]) {
			ok = 0;
			break;
		}
	}
	if (kk == 0) {
		printf("\n");
	}
	else {
		printf("%s\n", s);
	}
	if (ok) {
		printf("Yes\n");
	}
	else {
		printf("No\n");
	}
	printf("%d %d %d %d %d\n", a, b, c,k,x);

	return 0;
}