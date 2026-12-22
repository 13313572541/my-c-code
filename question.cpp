#include <stdio.h>

int main() {
    int N, M, C;
    if (scanf("%d %d %d", &N, &M, &C) != 3) {
        return 0;
    }

    char grid[25][25];
    int visited[25][25] = { 0 };

    for (int i = 0; i < N; i++) {
        scanf("%s", grid[i]);
    }

    int r = 0;
    int c = C - 1;
    int steps = 0;

    visited[r][c] = 1;

    while (1) {
        char cmd = grid[r][c];
        if (cmd == 'N') {
            r--;
        }
        else if (cmd == 'S') {
            r++;
        }
        else if (cmd == 'E') {
            c++;
        }
        else if (cmd == 'W') {
            c--;
        }

        steps++;

        if (r < 0 || r >= N || c < 0 || c >= M) {
            printf("out %d\n", steps);
            break;
        }

        if (visited[r][c] == 1) {
            printf("loop %d\n", steps);
            break;
        }

        visited[r][c] = 1;
    }

    return 0;
}