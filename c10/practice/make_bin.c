#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// プロトタイプ宣言
// index: 今決めようとしている桁の位置 (0からスタート)
// n    : つくりたい長さ
// arr  : 0か1を記録しておく配列
void make_binary(int index, int n, int arr[]) {
  // わかりやすくインデント（空白）を入れるためのループ
  for (int i = 0; i < index; i++)
    printf("  ");
  printf("-> START index=%d (いまの配列: ", index);
  for (int i = 0; i < index; i++)
    printf("%d", arr[i]);
  printf(")\n");

  if (index == n) {
    for (int i = 0; i < n; i++)
      printf("  ");
    printf("★ GOAL! Print: ");
    for (int i = 0; i < n; i++) {
      printf("%d", arr[i]);
    }
    puts("");
    return;
  }

  arr[index] = 0;
  make_binary(index + 1, n, arr);

  // ここがバックトラックポイント！
  for (int i = 0; i < index; i++)
    printf("  ");
  printf("<- BACK to index=%d (0がおわったので1にします)\n", index);

  arr[index] = 1;
  make_binary(index + 1, n, arr);
}

int main(void) {
  int n = 2;
  int arr[2]; // 作業用配列
  make_binary(0, n, arr);
  return 0;
}

// 実行結果イメージ:
// 0 0 0
// 0 0 1
// 0 1 0
// ...
// 1 1 1
