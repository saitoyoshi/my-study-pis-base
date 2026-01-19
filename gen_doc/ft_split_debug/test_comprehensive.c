/* ************************************************************************** */
/*                                                                            */
/*                 ft_split テストコード (詳細版)                             */
/*                                                                            */
/* ************************************************************************** */

#include "ft.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// プロトタイプ宣言（ft_split.cの実装がft.hにない場合のため）
char **ft_split(char *str, char *charset);

// 色コード
#define RED "\033[31m"
#define GREEN "\033[32m"
#define RESET "\033[0m"

// 結果を表示するためのヘルパー関数
void print_tab(char *msg, char **tab) {
  int i;

  printf("  %s:\n", msg);
  if (!tab) {
    printf("    NULL\n");
    return;
  }
  i = 0;
  while (tab[i]) {
    printf("    [%d]: \"%s\"\n", i, tab[i]);
    i++;
  }
  printf("    (Total: %d items)\n", i);
}

// 配列のメモリ解放
void free_tab(char **tab) {
  int i;

  if (!tab)
    return;
  i = 0;
  while (tab[i]) {
    free(tab[i]);
    i++;
  }
  free(tab);
}

// テスト実行関数
void run_test(int test_id, char *str, char *charset, char **expected,
              int expected_count) {
  char **result;
  int i;
  int match;
  int count;

  printf("--------------------------------------------------\n");
  printf("TEST %d: str=\"%s\", charset=\"%s\"\n", test_id, str, charset);

  result = ft_split(str, charset);

  // チェック
  match = 1;
  count = 0;

  if (result) {
    while (result[count])
      count++;
  }

  if (count != expected_count) {
    match = 0;
  } else {
    i = 0;
    while (i < count) {
      if (strcmp(result[i], expected[i]) != 0) {
        match = 0;
        break;
      }
      i++;
    }
  }

  if (match) {
    printf(GREEN "[OK] Test Passed" RESET "\n");
  } else {
    printf(RED "[NG] Test Failed" RESET "\n");
    print_tab("Actual", result);
    print_tab("Expected", expected);
  }

  free_tab(result);
}

int main(void) {
  printf("=== ft_split 詳細テスト ===\n\n");

  // Test 1: 通常のケース
  char *exp1[] = {"aaa", "bbb", "ccc", NULL};
  run_test(1, "aaa bbb ccc", " ", exp1, 3);

  // Test 2: 連続する区切り文字 (今回のバグの原因箇所)
  char *exp2[] = {"aaa", "bbb", "ccc", NULL};
  run_test(2, "aaa  bbb   ccc", " ", exp2, 3);

  // Test 3: 先頭と末尾に区切り文字
  char *exp3[] = {"aaa", "bbb", NULL};
  run_test(3, "  aaa  bbb  ", " ", exp3, 2);

  // Test 4: 複数の区切り文字
  char *exp4[] = {"aaa", "bbb", "ccc", NULL};
  run_test(4, "aaa,bbb;ccc", ",;", exp4, 3);

  // Test 5: 区切り文字のみ
  char *exp5[] = {NULL};
  run_test(5, "     ", " ", exp5, 0);

  // Test 6: 空文字列
  char *exp6[] = {NULL};
  run_test(6, "", " ", exp6, 0);

  // Test 7: 区切り文字なし
  char *exp7[] = {"hello", NULL};
  run_test(7, "hello", " ", exp7, 1);

  printf("\n=== テスト終了 ===\n");
  return (0);
}
