#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int sum_recursive(int n);
int main(void) {
  printf("%d\n", sum_recursive(10));
  return 0;
}
// 【第2問】 総和の計算 (int型)
// ヒント: n + sum_recursive(n - 1) という形になります
int sum_recursive(int n) {
  // ここに実装
  if (n == 0) {
    return 0;
  }
  return (n + sum_recursive(n - 1));
}
