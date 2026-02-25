#include "ft_list.h"

void ft_list_foreach_if(t_list *begin_list, void (*f)(void *), void *data_ref,
						int (*cmp)())
{
	t_list *list_ptr;

	list_ptr = begin_list;
	// t_list型のポインタ変数 list_ptr を宣言し、begin_list で初期化する
	while (list_ptr != (void *)0)
	{
		if (cmp(list_ptr->data, data_ref) == 0)
		{
			f(list_ptr->data);
		}
		list_ptr = list_ptr->next;
	}
	// list_ptr が NULL でない間ループを続ける（while文）

	// もし cmp 関数を list_ptr->data と data_ref を引数として呼び出した結果が 0
	// ならば（if文）

	// f 関数を list_ptr->data を引数として呼び出す（要素に関数を適用する）

	// list_ptr に list_ptr->next を代入して次の要素へ進める
}
