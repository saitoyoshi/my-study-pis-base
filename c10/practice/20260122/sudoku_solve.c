#include <stdio.h>

int grid[9][9] = {{5, 3, 0, 0, 7, 0, 0, 0, 0}, {6, 0, 0, 1, 9, 5, 0, 0, 0},
                  {0, 9, 8, 0, 0, 0, 0, 6, 0}, {8, 0, 0, 0, 6, 0, 0, 0, 3},
                  {4, 0, 0, 8, 0, 3, 0, 0, 1}, {7, 0, 0, 0, 2, 0, 0, 0, 6},
                  {0, 6, 0, 0, 0, 0, 2, 8, 0}, {0, 0, 0, 4, 1, 9, 0, 0, 5},
                  {0, 0, 0, 0, 8, 0, 0, 7, 9}};

void print_grid() {
  for (int r = 0; r < 9; r++) {
    for (int c = 0; c < 9; c++) {
      printf("%d ", grid[r][c]);
    }
    printf("\n");
  }
}

int is_safe(int row, int col, int num) {
  for (int i = 0; i < 9; i++) {
    if (grid[row][i] == num) {
      return 0;
    }
  }
  for (int i = 0; i < 9; i++) {
    if (grid[i][col] == num) {
      return 0;
    }
  }
  int start_row = (row / 3) * 3;
  int start_col = (col / 3) * 3;
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      if (grid[start_row + i][start_col + j] == num) {
        return 0;
      }
    }
  }
  return 1;
}

// 探索関数
// ヒント: 引数で (row, col) を持ち、空欄なら数字を試す
int solve_sudoku(int row, int col) {
  if (row == 9) {
    return 1;
  }
  if (col == 9) {
    return solve_sudoku(row + 1, 0);
  }
  if (grid[row][col] != 0) {
    return solve_sudoku(row, col + 1);
  }
  for (int num = 1; num <= 9; num++) {
    if (is_safe(row, col, num)) {
      grid[row][col] = num;
      if (solve_sudoku(row, col + 1) == 1) {
        return 1;
      } else {
        grid[row][col] = 0;
      }
    }
  }
  return 0;
}

int main() {
  if (solve_sudoku(0, 0)) {
    print_grid();
  } else {
    printf("No solution exists\n");
  }
  return 0;
}
