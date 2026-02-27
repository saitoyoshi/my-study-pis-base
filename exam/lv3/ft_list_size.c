#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>

int ft_list_size(t_list *begin_list)
{
	int size = 0;
	while (begin_list != NULL)
	{
		size++;
		begin_list = begin_list->next;
	}
	return size;
}

t_list *ft_create_elem(void *data)
{
	t_list *elem = malloc(sizeof(t_list));
	if (elem == NULL)
		return NULL;
	elem->data = data;
	elem->next = NULL;
	return elem;
}

void ft_list_push_front(t_list **begin_list, void *data)
{
	t_list *new_elem;

	new_elem = ft_create_elem(data);
	if (new_elem != NULL)
	{
		new_elem->next = *begin_list;
		*begin_list = new_elem;
	}
}

int main(void)
{
	t_list *head = NULL;

	printf("--- ft_list_size test start ---\n");

	// 0要素のテスト
	printf("Size when empty: %d\n", ft_list_size(head));

	// 1要素追加
	ft_list_push_front(&head, "first");
	printf("Size with 1 element: %d\n", ft_list_size(head));

	// 2要素追加
	ft_list_push_front(&head, "second");
	printf("Size with 2 elements: %d\n", ft_list_size(head));

	// 3要素追加
	ft_list_push_front(&head, "third");
	printf("Size with 3 elements: %d\n", ft_list_size(head));

	// ノードポインタを辿って中身も確認（デバッグ用）
	t_list *current = head;
	int i = 0;
	while (current)
	{
		printf(" Node %d: %s\n", i++, (char *)current->data);
		current = current->next;
	}

	return 0;
}
