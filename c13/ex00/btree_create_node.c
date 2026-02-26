#include "ft_btree.h"
#include <stdlib.h>

// btree_create_node関数を定義する
// 引数: void *item
t_btree *btree_create_node(void *item) {
  // 新しいノード（t_btreeのポインタ）を用意するための変数を宣言する
  t_btree *node;
  node = (t_btree *)malloc(sizeof(t_btree));
  if (node == NULL) {
    return NULL;
  }
  // ここからノードの初期化を行う
  node->item = item;
  // ノードのitemに、引数で受け取ったitemを代入する
  node->left = NULL;
  // ノードのleft（左の子ノード）にNULLを代入する
  node->right = NULL;
  // ノードのright（右の子ノード）にNULLを代入する
  return node;
  // 初期化が完了したノードのポインタを返す
}
