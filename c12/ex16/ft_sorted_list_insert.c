#include "ft_list.h"

// 今回はft_create_elemが使用可能関数として許可されているのでプロトタイプ宣言を記載します
t_list *ft_create_elem(void *data);

void ft_sorted_list_insert(t_list **begin_list, void *data, int (*cmp)())
{
	// t_list型の current, prev, new_elem を宣言する
	t_list *current;
	t_list *prev;
	t_list *new_elem;
	// new_elem に ft_create_elem(data) で作成した要素を入れる
	new_elem = ft_create_elem(data);
	// current に *begin_list を入れる
	current = *begin_list;
	// prev に NULL を入れる
	prev = (void *)0;
	// current が NULL でなく、かつ current->data と data を cmp
	// で比較して（current->data の方が小さいか等しい、つまり戻り値が 0
	// 以下である間）ループを続ける（while文） (厳密には: ((int (*)(void *, void
	// *))(void *)cmp)(current->data, data) <= 0 の間)
	while (current != (void *)0 &&
		   ((int (*)(void *, void *))(void *)cmp)(current->data, data) <= 0)
	{
		prev = current;
		current = current->next;
	}
	// prev に current を入れる
	// current を current->next に進める

	if (prev == (void *)0)
	{
		new_elem->next = *begin_list;
		*begin_list = new_elem;
	}
	else
	{
		prev->next = new_elem;
		new_elem->next = current;
	}
}
