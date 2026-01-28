#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int fib(int n);
int main(void) {
  printf("%d\n", fib(6)); // -> 8
  return 0;
}
int fib(int n) {
  if (n == 0) {
    return 0;
  }
  if (n == 1) {
    return 1;
  }
  return fib(n - 1) + fib(n - 2);
}
// プロトタイプ宣言

// mainでの使用例
// printf("%d\n", fib(6)); // -> 8
