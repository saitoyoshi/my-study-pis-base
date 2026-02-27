#include "ft_btree.h"

// btree_apply_infix関数を定義する
// 引数: t_btree *root, void (*applyf)(void *)
void btree_apply_infix(t_btree *root, void (*applyf)(void *))
{
	// もし root が NULL であれば
	// 何もせずに終了する (return)
	if (root == NULL)
		return;
	// まず、root の
	// left（左の部分木）に対して、この関数(btree_apply_infix)を再帰的に呼び出す
	// （引数には root->left と applyf を渡す）
	btree_apply_infix(root->left, applyf);

	// 次に、現在のノード(root)の item に対して、引数で受け取った関数 applyf
	// を実行する
	applyf(root->item);
	// 最後に、root の
	// right（右の部分木）に対して、この関数(btree_apply_infix)を再帰的に呼び出す
	// （引数には root->right と applyf を渡す）
	btree_apply_infix(root->right, applyf);
}
