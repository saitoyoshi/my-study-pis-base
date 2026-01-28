#include <stdio.h>

void permutation(int index, int n, int arr[], int used[]) {
  // 1. ベースケース
  if (index == n) {
    // 表示して return
    for (int i = 0; i < n; i++) {
      printf("%d ", arr[i]);
    }
    puts("");
    return;
  }

  // 2. 再帰ステップ
  for (int v = 1; v <= n; v++) {
    // もし数字 v がすでに使われていたら、スキップする (continue)
    if (used[v])
      continue;

    // --- ここが新しいポイント！ ---

    // ① 数字 v を「使用中」にする
    used[v] = 1;
    arr[index] = v;

    // ② 次の箱へ潜る
    permutation(index + 1, n, arr, used);

    // ③ ★重要★ 戻ってきたら「使用中」を解除する！
    // これを忘れると、親の箱に戻った後も「vは使用済み」のままになってしまい、
    // 別のパターンの時に v が使えなくなってしまいます。
    used[v] = 0;
  }
}

int main(void) {
  int a[3] = {0};
  int used[4] = {0};
  permutation(0, 3, a, used);

  return 0;
}
