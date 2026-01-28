#include <stdio.h>

// n: サイコロを振る回数
// index: 今、何回目のサイコロを振ろうとしているか
void dice_roll(int index, int n, int arr[]) {
  // 1. ベースケース（前回と同じ！）
  // index が n になったら表示して return
  if (index == n) {
    // 表示処理（ここは前回と同じでOK）
    for (int i = 0; i < n; i++) {
      printf("%d", arr[i]);
    }
    puts("");
    return;
  }

  // 2. 再帰ステップ（ここが進化！）
  // 「1」を入れて進む、「2」を入れて進む、「3」を入れて進む...
  // これを for文 で書いてみてください。
  // ヒント: for (int val = 1; val <= 3; val++) { ... }
  for (int v = 1; v <= 3; v++) {
    // 今どのindexが、何の数字を試そうとしているか
    for (int k = 0; k < index; k++)
      printf("   "); // インデント
    printf("index(%d): try %d -> 潜ります\n", index, v);
    arr[index] = v;
    dice_roll(index + 1, n, arr);
    // ここに実装
    for (int k = 0; k < index; k++)
      printf("   "); // インデント
    printf("index(%d): %d is done. (おかえり！次は v++ してループ継続)\n",
           index, v);
  }
}

int main(void) {
  int n = 2;
  int arr[2];
  dice_roll(0, n, arr);
  return 0;
}
