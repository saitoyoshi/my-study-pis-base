#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>

// テストに使用する関数のプロトタイプ
t_list *ft_create_elem(void *data);
void ft_list_push_front(t_list **begin_list, void *data);
t_list *ft_list_last(t_list *begin_list);

int main(void)
{
	t_list *list = NULL;
	t_list *last;

	// ケース1: 空のリスト
	printf("Case 1 (Empty list): ");
	last = ft_list_last(list);
	if (last == NULL)
		printf("  Success: NULL returned.  \n");
	else
		printf("  Fail: Expected NULL, but got something else.  \n");

	// ケース2: 要素が1つのリスト
	printf("Case 2 (1 element list): \n");
	list = ft_create_elem("First");
	last = ft_list_last(list);
	if (last != NULL && last->data == (void *)"First")
		printf("  Success: Last element is 'First'.  \n");
	else
		printf("  Fail: Expected 'First', but got something else.\n");

	// ケース3: 複数の要素を持つリスト
	printf("Case 3 (Multiple elements list): \n");
	ft_list_push_front(&list, "New First"); // リストは: "New First" -> "First"
	last = ft_list_last(list);
	if (last != NULL && last->data == (void *)"First")
		printf("  Success: Last element is still 'First'.\n");
	else
		printf("  Fail: Expected 'First', but got something else.\n");

	// メモリ解放（簡略化のためここで行うが、本来は ft_list_clear などが必要）
	free(list->next);
	free(list);

	return (0);
}
