#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>

// テスト用のヘルパー関数: 要素を追加
void push_back(t_list **begin_list, void *data)
{
	t_list *new_elem;
	t_list *current;

	new_elem = ft_create_elem(data);
	if (!new_elem)
		return;
	if (*begin_list == NULL)
	{
		*begin_list = new_elem;
		return;
	}
	current = *begin_list;
	while (current->next)
		current = current->next;
	current->next = new_elem;
}

// テスト用のヘルパー関数: リスト解放
void free_list(t_list *list)
{
	t_list *tmp;

	while (list)
	{
		tmp = list->next;
		free(list);
		list = tmp;
	}
}

int main(void)
{
	t_list *list;
	t_list *res;

	list = NULL;
	push_back(&list, "Item 0");
	push_back(&list, "Item 1");
	push_back(&list, "Item 2");
	push_back(&list, "Item 3");

	printf("=== 4要素のリスト (0〜3) ===\n");

	// 0番目の取得
	res = ft_list_at(list, 0);
	printf("インデックス 0: ");
	if (res)
		printf("%s (期待値: Item 0)\n", (char *)res->data);
	else
		printf("NULL (期待値: Item 0)\n");

	// 2番目の取得
	res = ft_list_at(list, 2);
	printf("インデックス 2: ");
	if (res)
		printf("%s (期待値: Item 2)\n", (char *)res->data);
	else
		printf("NULL (期待値: Item 2)\n");

	// 3番目(末尾)の取得
	res = ft_list_at(list, 3);
	printf("インデックス 3: ");
	if (res)
		printf("%s (期待値: Item 3)\n", (char *)res->data);
	else
		printf("NULL (期待値: Item 3)\n");

	// 4番目(存在しない)の取得
	res = ft_list_at(list, 4);
	printf("インデックス 4 (範囲外): ");
	if (res)
		printf("%s (期待値: NULL)\n", (char *)res->data);
	else
		printf("NULL (期待値: NULL)\n");

	free_list(list);
	return (0);
}
