#include "ft_list.h"

void ft_list_push_front(t_list **begin_list, void *data)
{
	// t_list型のポインタ変数new_elemを宣言する
	t_list *new_elem;

	new_elem = ft_create_elem(data);
	if (new_elem != NULL)
	{
		new_elem->next = *begin_list;
		*begin_list = new_elem;
	}
	// ft_create_elemを引数dataで呼び出し、戻り値をnew_elemに代入する
	// もし、new_elemがNULLでなければ
	// new_elemのnextメンバに、現在のリストの先頭(*begin_list)を代入する
	// リストの先頭(*begin_list)を、new_elemで上書きする
}
