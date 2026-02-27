#include "ft_btree.h"

// btree_insert_data関数を定義する
// 引数: t_btree **root, void *item, int (*cmpf)(void *, void *)
void btree_insert_data(t_btree **root, void *item, int (*cmpf)(void *, void *))
{
	// もし ツリーが空 (*root が NULL) であれば
	// 新しいノードを作成して *root に代入する (btree_create_nodeを使用)
	// 処理を終了する (return)
	if (*root == NULL)
	{
		*root = btree_create_node(item);
		return;
	}

	// current_node というポインタ変数を用意し、*root で初期化する
	t_btree *current_node;
	// parent_node というポインタ変数を宣言する
	t_btree *parent_node;

	current_node = *root;
	// ループ条件: current_node が NULL でない間繰り返す
	// while (...)
	// {
	// まず、parent_node に current_node
	// の内容を保存しておく（後で追加するため）
	while (current_node != NULL)
	{
		parent_node = current_node;
		if (cmpf(item, current_node->item) < 0)
		{
			current_node = current_node->left;
		}
		else
		{
			current_node = current_node->right;
		}
	}
	// ループを抜けたら、parent_node の適切な位置に新しいノードを追加する
	if (cmpf(item, parent_node->item) < 0)
	{
		parent_node->left = btree_create_node(item);
	}
	else
	{
		parent_node->right = btree_create_node(item);
	}
	// もし cmpf(item, parent_node->item) の結果が 0 より小さければ
	// parent_node->left に新しく作成したノードを代入する

	// そうでなければ
	// parent_node->right に新しく作成したノードを代入する
}
