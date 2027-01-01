#include <stdio.h>
#include <stdbool.h>
#define ROWS 4
#define COLS 5
int count = 0;
bool visited[ROWS + 1][COLS + 1] = {false};
const int moves[8][2] = {
    {2, 1}, {1, 2}, {-1, 2}, {-2, 1},
    {-2, -1}, {-1, -2}, {1, -2}, {2, -1}
};
void backtrack(int x, int y, int start_x, int start_y, int steps) {
    if (x == start_x && y == start_y && steps > 0) {
        count++;
        return;
    }
    if (steps >= ROWS * COLS) return; 

    for (int i = 0; i < 8; i++) {
        int nx = x + moves[i][0];
        int ny = y + moves[i][1];
        if (nx >= 1 && nx <= ROWS && ny >= 1 && ny <= COLS) {
            if (!visited[nx][ny]) {
                visited[nx][ny] = true;
                backtrack(nx, ny, start_x, start_y, steps + 1);
                visited[nx][ny] = false;
            }
        }
    }
}
int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    backtrack(x, y, x, y, 0);
    printf("%d\n", count);
    return 0;
}
