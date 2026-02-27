#include "ft_btree.h"
#include <stdio.h>
#include <stdlib.h>

// テスト用の関数（アイテムを表示する）
void print_item(void *item)
{
	printf("%s\n", (char *)item);
}

// プロトタイプ宣言
void btree_apply_prefix(t_btree *root, void (*applyf)(void *));

int main(void)
{
	t_btree *root;
	t_btree *node_l;
	t_btree *node_r;
	t_btree *node_ll;

	printf("--- btree_apply_prefix テスト開始 ---\n");

	// ツリーの構築の準備
	// 構造イメージ:
	//          "Root"
	/*         /      \ */
	//     "Left"    "Right"
	//       /
	// "LeftLeft"
	root = btree_create_node("Root");
	node_l = btree_create_node("Left");
	node_r = btree_create_node("Right");
	node_ll = btree_create_node("LeftLeft");

	if (!root || !node_l || !node_r || !node_ll)
	{
		printf("ノードの作成に失敗しました\n");
		return (1);
	}

	root->left = node_l;
	root->right = node_r;
	node_l->left = node_ll;

	// プレフィックス順（先行順）のトラバーサル
	// 期待される出力:
	// Root -> Left -> LeftLeft -> Right
	printf("[期待される出力]\nRoot\nLeft\nLeftLeft\nRight\n\n[実際の出力]\n");

	btree_apply_prefix(root, print_item);

	printf("\n--- テスト完了 ---\n");

	free(node_ll);
	free(node_r);
	free(node_l);
	free(root);
	return (0);
}
