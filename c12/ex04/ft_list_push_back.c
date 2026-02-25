#include "ft_list.h"

// "ft_list.h" をインクルードする
// t_list *ft_create_elem(void *data) のプロトタイプを宣言する
t_list *ft_create_elem(void *data);
// void ft_list_push_back(t_list **begin_list, void *data) 関数を定義する
void ft_list_push_back(t_list **begin_list, void *data)
{
	t_list *current;
	t_list *last;
	current = ft_create_elem(data);
	if (*begin_list == NULL)
	{
		*begin_list = current;
		return;
	}
	last = *begin_list;
	while (last->next != NULL)
	{
		last = last->next;
	}
	last->next = current;
}
