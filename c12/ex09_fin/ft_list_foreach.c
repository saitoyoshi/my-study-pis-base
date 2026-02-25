#include "ft_list.h"
#include <stdlib.h>

// 引数として渡された関数 f をリストの各要素に適用する関数
void ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	while (begin_list != NULL)
	{
		f(begin_list->data);
		begin_list = begin_list->next;
	}
}
