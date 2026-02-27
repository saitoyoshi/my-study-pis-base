#include "ft_btree.h"

// btree_level_count関数を定義する
// 引数: t_btree *root
// 戻り値: int (最大の深さ、レベル数)
int btree_level_count(t_btree *root)
{
	// 左の深さを保存する int 型変数 left_level を宣言する
	int left_level;
	// 右の深さを保存する int 型変数 right_level を宣言する
	int right_level;

	// もし root が NULL であれば
	// 木がないので 0 を返す
	if (root == NULL)
		return 0;
	// root->left に対して自関数(btree_level_count)を呼び出し、結果を left_level
	left_level = btree_level_count(root->left);
	// に代入する root->right
	// に対して自関数(btree_level_count)を呼び出し、結果を right_level
	right_level = btree_level_count(root->right);
	// に代入する

	// もし left_level が right_level より大きければ
	// left_level に 1 を足した値（自分自身の分を加算）を返す
	if (left_level > right_level)
	{
		left_level++;
		return left_level;
	}
	else
	{
		right_level++;
		return right_level;
	}
	// そうでなければ（右の方が深いか同じ場合）
	// right_level に 1 を足した値を返す
}
