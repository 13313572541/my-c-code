#include <stdio.h>

struct Student {       
    char name[25];  
    int num;
    int m;
};

int main() {
    int n;
    scanf("%d", &n);

    struct Student s[105]; 

    for (int i = 0; i < n; i++) {
        int s1, s2, s3,s4,s5,s6;
        scanf("%s %d %d %d %d %d %d", &s[i].name, &s1, &s2, &s3,&s4,&s5,&s6);
        s[i].num = s1 + s2 + s3 + s4 + s5 + s6;
        s[i].m = s6;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1; j++) {
            int is_wrong = 0; 

            if (s[j].num < s[j + 1].num) {
                is_wrong = 1;
            }

            if (s[j].num == s[j + 1].num && s[j].m <s[j + 1].m) {
                is_wrong = 1;
            }

            if (is_wrong == 1) {
                struct Student temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%s %d %d\n", s[i].name, s[i].num, s[i].m);
    }

    return 0;
}