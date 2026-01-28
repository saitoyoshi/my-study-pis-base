#include <stdio.h>

void dice_sum(int index, int n, int target, int arr[]) {
  // 1. ベースケース
  if (index == n) {
    // ここで arr の合計(sum)を計算する
    int sum = 0;
    for (int i = 0; i < n; i++) {
      sum += arr[i];
    }
    if (sum == target) {
      for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
      }
      puts("");
    } else {
      return;
    }
    return;
  }

  // 2. 再帰ステップ（ここは前回と同じ！）
  for (int v = 1; v <= 3; v++) {
    arr[index] = v;
    dice_sum(index + 1, n, target, arr);
  }
}

int main(void) {
  int n = 2;
  int target = 4;
  int arr[2];
  dice_sum(0, n, target, arr);
  return 0;
}
