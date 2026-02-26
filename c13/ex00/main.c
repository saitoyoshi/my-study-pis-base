#include "ft_btree.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int test_val;
  t_btree *node;

  test_val = 42;
  printf("--- btree_create_node テスト開始 ---\n");

  // 関数の実行
  node = btree_create_node(&test_val);

  // 結果の検証
  if (!node) {
    printf("[KO] ノードの作成に失敗しました（NULLが返されました）\n");
    return (1);
  }

  if (node->item == &test_val)
    printf("[OK] item が正しく設定されています\n");
  else
    printf("[KO] item が正しく設定されていません\n");

  if (node->left == NULL)
    printf("[OK] left が NULL に初期化されています\n");
  else
    printf("[KO] left が NULL に初期化されていません\n");

  if (node->right == NULL)
    printf("[OK] right が NULL に初期化されています\n");
  else
    printf("[KO] right が NULL に初期化されていません\n");

  printf("--- テスト完了 ---\n");

  // freeはテスト側で行う
  free(node);
  return (0);
}
