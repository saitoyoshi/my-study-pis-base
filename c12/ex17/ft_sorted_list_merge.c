#include "ft_list.h"

void ft_sorted_list_merge(t_list **begin_list1, t_list *begin_list2,
						  int (*cmp)())
{
	// int型の swapped と、t_list型の current と、void型の tmp を宣言する

	// もし *begin_list1 が NULL ( (void *)0 ) ならば
	// *begin_list1 に begin_list2 を代入して戻る（return）

	// current に *begin_list1 を代入する
	// current->next が NULL でない間、current
	// をループで進める（リスト1の末尾を見つける）

	// current->next に begin_list2 を代入して、リスト同士を連結する

	// ここからバブルソートで全体を並び替える（ex14のロジック）
	// swapped に 1 を入れる
	// swapped が 1 である間ループする（while文）

	// swapped を 0 にリセットする
	// current に *begin_list1 を入れ直す（先頭に戻る）

	// current->next が NULL でない間ループする（内側のwhile文）

	// current->data と current->next->data を cmp で比較して 0 より大きければ
	// (※念のためキャストする: ((int (*)(void *, void *))(void *)cmp) )

	// tmp に current->data を入れる
	// current->data に current->next->data を入れる
	// current->next->data に tmp を入れる
	// swapped に 1 を入れる

	// current を current->next に進める
}
