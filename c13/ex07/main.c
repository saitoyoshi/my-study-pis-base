#include "ft_btree.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// プロトタイプ宣言
void btree_apply_by_level(t_btree *root,
						  void (*applyf)(void *item, int current_level,
										 int is_first_elem));
void btree_insert_data(t_btree **root, void *item, int (*cmpf)(void *, void *));

// 比較用関数
int cmp_str(void *s1, void *s2)
{
	return (strcmp((char *)s1, (char *)s2));
}

// テスト用の表示関数
void print_item_level(void *item, int current_level, int is_first_elem)
{
	if (is_first_elem)
		printf("L%d: [%s] ", current_level, (char *)item);
	else
		printf("[%s] ", (char *)item);
}

int main(void)
{
	t_btree *root;

	root = NULL;
	printf("--- btree_apply_by_level テスト開始 ---\n");

	// ツリーの構築 (ex04の関数を使用)
	//        M (L0)
	/*       / \*/
	//    A(L1) Z(L1)
	/*     \     /*/
	//    C(L2) P(L2)
	/*      \*/
	//     E(L3)
	//
	btree_insert_data(&root, "M", cmp_str); // Level 0
	btree_insert_data(&root, "A", cmp_str); // Level 1 (Left)
	btree_insert_data(&root, "Z", cmp_str); // Level 1 (Right)
	btree_insert_data(&root, "C", cmp_str); // Level 2 (A's Right)
	btree_insert_data(&root, "P", cmp_str); // Level 2 (Z's Left)
	btree_insert_data(&root, "E", cmp_str); // Level 3 (C's Right)

	// 期待される出力:
	// L0: [M]
	// L1: [A] [Z]
	// L2: [C] [P]
	// L3: [E]
	//
	// ※今回のテスト関数の都合上、各レベルの間に改行は入りませんが、
	//   [L番号] を見ることで正しく処理されているか確認できます。

	printf("[期待される出力]\n");
	printf("L0: [M] L1: [A] [Z] L2: [C] [P] L3: [E] \n\n");

	printf("[実際の出力]\n");
	btree_apply_by_level(root, print_item_level);
	printf("\n");

	printf("\n--- テスト完了 ---\n");
	return (0);
}
