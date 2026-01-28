#include <stdio.h>
#include <stdlib.h>

void func(int index, int n, int *arr) {

  if (index == n) {

    // ヒント：判定ロジック
    int is_increasing = 1; // フラグ（1ならOK、0ならダメ）
    for (int i = 0; i < n - 1; i++) {
      if (arr[i] >= arr[i + 1]) { // 前の数字が、後ろの数字以上だったら
        is_increasing = 0;        // ダメだ！
        break;
      }
    }

    if (is_increasing) {
      for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
      }
      puts("");
    }
    return;
  }
  for (int v = 1; v <= 3; v++) {
    arr[index] = v;
    func(index + 1, n, arr);
  }
}
int main(void) {
  int n = 2;
  int index = 0;
  int *arr = malloc(sizeof(int) * n);
  if (arr == NULL)
    return 1;
  func(index, n, arr);
  free(arr);
  return 0;
}
