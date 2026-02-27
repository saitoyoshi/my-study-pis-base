#include "ft_btree.h"
#include <stdlib.h>

// ヘルパー関数: 指定されたレベルにいるノード群に対して applyf を実行する
// （今回は malloc/free の使用が許可されていますが、再帰を使ってレベルごとに
// 上から下まで走査するシンプルな方法で実装してみます）
//
// 引数:
// root: 現在のノード
// current_level: 現在の深さ（ルートは 0）
// target_level: 探したい目標の深さ
// applyf: 実行する関数
// is_first_p: そのレベルで最初に呼ばれたかどうかを判定・管理するためのポインタ
void apply_to_specific_level(t_btree *root, int current_level, int target_level,
							 void (*applyf)(void *item, int current_level,
											int is_first_elem),
							 int *is_first_p)
{
	// もし root が NULL なら
	// 終了する (return)
	if (root == NULL)
		return;
	// もし 現在の深さ(current_level) が 目標の深さ(target_level) と同じなら
	if (current_level == target_level)
	{
		// ここは目標の階層にピッタリ到達した時の処理です
		if (*is_first_p == 1)
		{
			// この階層で一番左側（最初）のノードなら、is_first_elem に 1 を渡す
			applyf(root->item, current_level, 1);

			// 次のノード以降は「最初」ではなくなるので、ポインタの先の値を 0
			// に書き換える
			*is_first_p = 0;
		}
		else
		{
			// それ以外（2番目以降）のノードなら、is_first_elem に 0
			// を渡して実行する ↓↓ ここに applyf(...) を呼び出すコードを書く ↓↓
			applyf(root->item, current_level, 0);
		}
	}
	else
	{
		// まだ目標の層(target_level)に届いていない場合（現在の深さ ＜
		// 目標の深さ）
		// さらに下（深い層）にあるノードを探しに行くための再帰呼び出しをします

		// 左の枝をたどって探しに行く（深さを +1 する）
		// ↓↓ ここに apply_to_specific_level(root->left, ...)
		// を呼び出すコードを書く ↓↓
		apply_to_specific_level(root->left, current_level + 1, target_level,
								applyf, is_first_p);
		// 右の枝をたどって探しに行く（深さを +1 する）
		// ↓↓ ここに apply_to_specific_level(root->right, ...)
		apply_to_specific_level(root->right, current_level + 1, target_level,
								applyf, is_first_p);
		// を呼び出すコードを書く ↓↓
	}
}

// ex06 で作成したツリーの深さを求める関数（ここで再定義して使います）
int btree_level_count(t_btree *root)
{
	int left_level;
	int right_level;

	// もし root が NULL なら return 0;
	if (root == NULL)
		return 0;
	left_level = btree_level_count(root->left);
	right_level = btree_level_count(root->right);

	if (left_level > right_level)
		return left_level + 1;
	else
		return right_level + 1;
}

// メイン関数: btree_apply_by_level
// 指定されたツリーをレベルごと（階層順）に処理する
void btree_apply_by_level(t_btree *root,
						  void (*applyf)(void *item, int current_level,
										 int is_first_elem))
{
	// ツリーの最大の深さを取得する (btree_level_count を使用)
	// int max_level という変数を宣言し、その結果を入れる
	int max_level;
	int target_level;
	int is_first;

	max_level = btree_level_count(root);
	// 現在の目標レベルを表す変数 int target_level を宣言する
	// その階層で最初かどうかを管理する変数 int is_first を宣言する
	if (root == NULL)
		return;
	// もし root が NULL なら
	// 終了する (return)

	// target_level を 0 から max_level 未満まで繰り返すループを作る
	target_level = 0;
	while (target_level < max_level)
	{
		// ループの最初で、is_first を 1 に初期化する（新しい階層なので）
		is_first = 1;
		// apply_to_specific_level を呼び出す
		// (root, 0, target_level, applyf, &is_first) を渡す
		apply_to_specific_level(root, 0, target_level, applyf, &is_first);
		target_level++;
		// target_level を 1 増やす
	}
}
