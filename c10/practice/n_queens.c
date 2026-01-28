#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 必要な関数があれば自由に作成してください
int isSafe(int row, int col, int *a) {
  for (int i = 0; i < row; i++) {
    if (col == a[i]) {
      return 0;
    }
    if (abs(i - row) == abs(a[i] - col)) {
      return 0;
    }
  }
  return 1;
}

// row: 今、何行目にクイーンを置こうとしているか (0行目からスタート)
// n  : 盤面の大きさ
// pos: 「各行のクイーンが何列目にいるか」を記録する配列
//      例: pos[0] = 2 なら「0行目は 2列目にクイーンがいる」という意味
void solve_n_queens(int row, int n, int pos[]) {

  // 1. ベースケース
  // すべての行 (0 ～ n-1) に置き終わった！
  if (row == n) {
    // 表示処理
    for (int i = 0; i < n; i++) {
      printf("%d", pos[i]);
    }
    puts("");
    return;
  }

  // 2. 再帰ステップ
  // 「今の行(row)」の、どの「列(col)」に置くかを全部試す
  for (int col = 0; col < n; col++) {

    // ★ここが勝負！
    // 「もし (row, col) に置いても、上の行のクイーンたちとぶつからないなら」
    if (isSafe(row, col, pos)) {

      pos[row] = col; // その場所に置く！

      // 次の行へ進む（再帰！）
      solve_n_queens(row + 1, n, pos);

      // 戻ってきたら…？
      // pos[row] は次のループで上書きされるので、
      // 明示的に消す処理（usedフラグを戻すなど）は
      // この「1次元配列方式」なら実は不要です（上書きされるから）。
    }
  }
}

void n_queens(int n) {
  int *a = malloc(sizeof(int) * n);
  if (a == NULL)
    return;
  solve_n_queens(0, n, a);
}

int main(void) {
  int n = 4; // 最初は4でテストすることをお勧めします（解は2つ）
             //   int *a = malloc(sizeof(int) * n);
  // n = 8 の場合、解は92個あります
  n_queens(n);
  return 0;
}
