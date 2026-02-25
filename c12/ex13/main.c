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
	while (list)
	{
		printf("[%s] -> ", (char *)list->data);
		list = list->next;
	}
	printf("NULL\n");
}

void ft_list_merge(t_list **begin_list1, t_list *begin_list2);

int main(void)
{
	t_list *list1;
	t_list *list2;

	// list1 の準備 (A -> B -> C)
	list1 = ft_create_elem("A");
	list1->next = ft_create_elem("B");
	list1->next->next = ft_create_elem("C");

	// list2 の準備 (X -> Y -> Z)
	list2 = ft_create_elem("X");
	list2->next = ft_create_elem("Y");
	list2->next->next = ft_create_elem("Z");

	printf("--- Test: ft_list_merge ---\n");
	printf("list1: ");
	print_list(list1);
	printf("list2: ");
	print_list(list2);

	printf("\nMerging list2 into list1...\n");
	ft_list_merge(&list1, list2);

	printf("\nAfter merge (list1):\n");
	print_list(list1);

	// 期待される状態:
	// List state: [A] -> [B] -> [C] -> [X] -> [Y] -> [Z] -> NULL

	// 空のリストへのマージテスト
	printf("\n--- Test: Merging into empty list ---\n");
	t_list *empty_list = NULL;
	t_list *list3 = ft_create_elem("TestElem");

	ft_list_merge(&empty_list, list3);
	printf("After merge (empty_list):\n");
	print_list(empty_list);

	printf("-------------------------------\n");
	return (0);
}
