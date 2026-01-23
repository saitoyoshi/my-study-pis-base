#include <stdio.h>

// 盤面サイズ (高さH, 幅W)
#define H 5
#define W 5

char maze[H][W + 1] = {
    "S#...", ".#.#.", ".....", ".##.#",
    "....G" // ここを修正 (...#G -> ....G)
};
int go_right(int y, int x) {
  if (x + 1 < W) {
    if (maze[y][x + 1] != '#' && maze[y][x + 1] != '*') {
      return 1;
    }
  }
  return 0;
}
int go_left(int y, int x) {
  if (x - 1 >= 0) {
    if (maze[y][x - 1] != '#' && maze[y][x - 1] != '*') {
      return 1;
    }
  }
  return 0;
}
int go_up(int y, int x) {
  if (y - 1 >= 0) {
    if (maze[y - 1][x] != '#' && maze[y - 1][x] != '*') {
      return 1;
    }
  }
  return 0;
}
int go_down(int y, int x) {
  if (y + 1 < H) {
    if (maze[y + 1][x] != '#' && maze[y + 1][x] != '*') {
      return 1;
    }
  }
  return 0;
}
// ここに探索用の関数を作成
int solve(int y, int x) {
  if (maze[y][x] == 'G') {
    return 1;
  }
  if (1 == go_right(y, x)) {
    if (maze[y][x + 1] != 'G') {
      maze[y][x + 1] = '*';
    }
    if (solve(y, x + 1) == 1)
      return 1;
  }
  if (1 == go_left(y, x)) {
    if (maze[y][x - 1] != 'G') {
      maze[y][x - 1] = '*';
    }
    if (solve(y, x - 1) == 1)
      return 1;
  }
  if (1 == go_up(y, x)) {
    if (maze[y - 1][x] != 'G') {
      maze[y - 1][x] = '*';
    }
    if (solve(y - 1, x) == 1)
      return 1;
  }
  if (1 == go_down(y, x)) {
    if (maze[y + 1][x] != 'G') {
      maze[y + 1][x] = '*';
    }
    if (solve(y + 1, x) == 1)
      return 1;
  }
  return 0;
}

void print_maze() {
  for (int i = 0; i < H; i++) {
    printf("%s\n", maze[i]);
  }
}

int main(void) {
  // スタート地点 (0, 0) から開始
  // もしゴールできたら print_maze で結果表示
  int r = solve(0, 0);
  if (r == 1) {
    print_maze();
  }
  return 0;
}
