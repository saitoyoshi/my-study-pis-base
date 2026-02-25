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

// テスト用: リストの中身を表示
void print_list(t_list *list)
{
	while (list)
	{
		printf("%s", (char *)list->data);
		if (list->next)
			printf(" -> ");
		list = list->next;
	}
	printf("\n");
}

// テスト用: リスト解放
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

	list = NULL;
	push_back(&list, "1");
	push_back(&list, "2");
	push_back(&list, "3");
	push_back(&list, "4");
	push_back(&list, "5");

	printf("=== 反転前 ===\n");
	print_list(list);

	ft_list_reverse(&list);

	printf("=== 反転後 ===\n");
	print_list(list);

	free_list(list);

	// 要素が1つの場合
	list = NULL;
	push_back(&list, "OnlyOne");
	printf("\n=== 1要素の反転前 ===\n");
	print_list(list);
	ft_list_reverse(&list);
	printf("=== 1要素の反転後 ===\n");
	print_list(list);
	free_list(list);

	// NULLの場合
	list = NULL;
	ft_list_reverse(&list);
	if (list == NULL)
		printf("\nNULLリストの反転もOK\n");

	return (0);
}
