#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int is_safe(int row, int col, int *pos) {
  for (int i = 0; i < row; i++) {
    if (pos[i] == col) {
      return 0;
    }
    if (abs(row - i) == abs(col - pos[i])) {
      return 0;
    }
  }
  return 1;
}
void n_queen(int n, int row, int *pos) {
  if (row == n) {
    for (int i = 0; i < n; i++) {
      printf("%d", pos[i]);
    }
    puts("");
    return;
  }
  for (int col = 0; col < n; col++) {
    if (is_safe(row, col, pos)) {
      pos[row] = col;
      n_queen(n, row + 1, pos);
    }
  }
}

int main(void) {
  int n = 12;
  int *pos = malloc(sizeof(int) * n);
  if (pos == NULL)
    return 1;
  n_queen(n, 0, pos);
  return 0;
}
