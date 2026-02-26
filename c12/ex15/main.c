#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>

// テスト用: ft_create_elemのモック
t_list *ft_create_elem(void *data)
{
	t_list *new_elem;

	new_elem = (t_list *)malloc(sizeof(t_list));
	if (new_elem)
	{
		new_elem->data = data;
		new_elem->next = NULL;
	}
	return (new_elem);
}

// リスト表示用ヘルパー関数
void print_list(t_list *list)
{
	printf("List state: ");
	if (!list)
	{
		printf("NULL\n");
		return;
	}
	while (list)
	{
		printf("[%s] -> ", (char *)list->data);
		list = list->next;
	}
	printf("NULL\n");
}

void ft_list_reverse_fun(t_list *begin_list);

int main(void)
{
	t_list *list;

	// リストを作成 (A -> B -> C -> D -> E)
	list = ft_create_elem("A");
	list->next = ft_create_elem("B");
	list->next->next = ft_create_elem("C");
	list->next->next->next = ft_create_elem("D");
	list->next->next->next->next = ft_create_elem("E");

	printf("--- Test: ft_list_reverse_fun ---\n");
	printf("Before reverse:\n");
	print_list(list);

	printf("\nRunning ft_list_reverse_fun...\n");
	ft_list_reverse_fun(list);

	printf("\nAfter reverse:\n");
	print_list(list);

	// 期待される結果: [E] -> [D] -> [C] -> [B] -> [A] -> NULL

	// 1要素または空のリストへのテスト
	printf("\n--- Test: Single element or Empty list ---\n");
	t_list *single = ft_create_elem("OnlyOne");
	ft_list_reverse_fun(single);
	printf("After reverse (single):\n");
	print_list(single);

	t_list *empty = NULL;
	ft_list_reverse_fun(empty);
	printf("After reverse (empty):\n");
	print_list(empty);

	printf("----------------------------------\n");
	return (0);
}
