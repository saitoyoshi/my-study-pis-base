#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// 【第1問】 カウントダウン (void型)
// 値を返さず、単に処理を繰り返すだけの最もシンプルな形です。「再帰の深さ」をイメージする練習です。

// 問題: 正の整数 n を受け取り、n から 0 までカウントダウンして表示する関数
// countdown を再帰で実装してください。 （ループ構文 for, while は使用禁止です）
void countdown(int n) {
  if (n == 0) {
    printf("%d\n", n);
    return;
  }
  countdown(n - 1);
  printf("%d\n", n);
}

int main(void) { countdown(3); }
