#include "ft_btree.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// プロトタイプ宣言
int btree_level_count(t_btree *root);
void btree_insert_data(t_btree **root, void *item, int (*cmpf)(void *, void *));

// 比較用関数
int cmp_str(void *s1, void *s2)
{
	return (strcmp((char *)s1, (char *)s2));
}

int main(void)
{
	t_btree *root;
	int level;

	root = NULL;
	printf("--- btree_level_count テスト開始 ---\n");

	// テスト1: 空の木
	level = btree_level_count(root);
	printf("空の木の深さ: %d (期待値: 0)\n", level);

	// ツリーの構築 (ex04の関数を使用)
	// ルートを固定
	btree_insert_data(&root, "M", cmp_str); // レベル1

	// テスト2: ノードが1つの木
	level = btree_level_count(root);
	printf("ノード1つの木の深さ: %d (期待値: 1)\n", level);

	// さらにデータを追加
	//        M (1)
	/*       / \*/
	//    A(2) Z(2)
	/*     \*/
	//     C(3)
	/*      \*/
	//      E(4)
	btree_insert_data(&root, "A", cmp_str);
	btree_insert_data(&root, "Z", cmp_str);
	btree_insert_data(&root, "C", cmp_str);
	btree_insert_data(&root, "E", cmp_str);

	// テスト3: 複数ノードの木
	level = btree_level_count(root);
	printf("複数ノードの木の深さ: %d (期待値: 4)\n", level);

	printf("\n--- テスト完了 ---\n");
	return (0);
}
