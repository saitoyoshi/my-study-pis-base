#ifndef FT_BTREE_H
#define FT_BTREE_H

#include <stdlib.h>

typedef struct s_btree {
  struct s_btree *left;
  struct s_btree *right;
  void *item;
} t_btree;

// t_btreeという名前の構造体を定義する
// （Subjectで指定されている s_btree 構造体を使用）
// 1つ目のメンバ: 左の子へのポインタ (struct s_btree *left)
// 2つ目のメンバ: 右の子へのポインタ (struct s_btree *right)
// 3つ目のメンバ: データを持つポインタ (void *item)

t_btree *btree_create_node(void *item);
// btree_create_node関数のプロトタイプ宣言を書く
// 引数: void *item
// 戻り値: t_btree *

#endif
