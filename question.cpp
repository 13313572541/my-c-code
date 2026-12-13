#include <stdio.h>

int main() {
    int c = 0;       
    int cc = 0;      
    char ch;

    
    while ((ch = getchar()) != '.' && ch != EOF) {
        if (ch != ' ') {
            c++; 
        }
        else {
            
            if (c > cc) {
                cc = c;
            }
            c = 0; 
        }
    }

    if (c > cc) {
        cc = c;
    }

    printf("%d\n", cc);
    return 0;
}