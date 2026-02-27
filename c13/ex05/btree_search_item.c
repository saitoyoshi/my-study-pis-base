#include "ft_btree.h"

// btree_search_item関数を定義する
// 引数: t_btree *root, void *data_ref, int (*cmpf)(void *, void *)
// 戻り値: 見つかったitem（void *型）。見つからなければ NULL。
void *btree_search_item(t_btree *root, void *data_ref,
						int (*cmpf)(void *, void *))
{
	// 返り値用の void * 型変数 `found` を宣言する
	void *found;
	// もし root が NULL であれば
	// NULL を返す
	if (root == NULL)
		return NULL;
	// 1. まず左の部分木から探す（インフィックス順の「左」）
	// root->left に対して自関数(btree_search_item)を呼び出した結果を found
	// に代入する もし found が NULL でなければ（見つかったら） found を返す
	found = btree_search_item(root->left, data_ref, cmpf);
	if (found != NULL)
		return found;
	// 2. 次に現在のノードを確認する（インフィックス順の「自分」）
	// もし cmpf(root->item, data_ref) の結果が 0 なら（一致したら）
	// 現在のノードの item (root->item) を返す
	if (cmpf(root->item, data_ref) == 0)
		return root->item;
	// 3. 最後に右の部分木から探す（インフィックス順の「右」）
	// root->right に対して自関数を再帰呼び出しし、その結果をそのまま返す
	return btree_search_item(root->right, data_ref, cmpf);
}
