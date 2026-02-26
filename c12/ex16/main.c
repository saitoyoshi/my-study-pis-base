#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>

t_list *ft_create_elem(void *data);
// テスト用: 比較関数
int ft_strcmp_mock(void *s1, void *s2)
{
	unsigned char *str1 = (unsigned char *)s1;
	unsigned char *str2 = (unsigned char *)s2;

	while (*str1 && *str1 == *str2)
	{
		str1++;
		str2++;
	}
	return (*str1 - *str2);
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

t_list *ft_create_elem(void *data);
void ft_sorted_list_insert(t_list **begin_list, void *data, int (*cmp)());

int main(void)
{
	t_list *list;

	// すでにソートされているリストを作成 (A -> C -> E)
	list = ft_create_elem("A");
	list->next = ft_create_elem("C");
	list->next->next = ft_create_elem("E");

	printf("--- Test: ft_sorted_list_insert ---\n");
	printf("Initial sorted list:\n");
	print_list(list);

	printf("\nInserting '0' (At the beginning)...\n");
	ft_sorted_list_insert(&list, "0", (int (*)())(void *)ft_strcmp_mock);
	print_list(list);

	printf("\nInserting 'B' (In the middle)...\n");
	ft_sorted_list_insert(&list, "B", (int (*)())(void *)ft_strcmp_mock);
	print_list(list);

	printf("\nInserting 'D' (In the middle)...\n");
	ft_sorted_list_insert(&list, "D", (int (*)())(void *)ft_strcmp_mock);
	print_list(list);

	printf("\nInserting 'Z' (At the end)...\n");
	ft_sorted_list_insert(&list, "Z", (int (*)())(void *)ft_strcmp_mock);
	print_list(list);

	// 期待される結果: [0] -> [A] -> [B] -> [C] -> [D] -> [E] -> [Z] -> NULL

	// 空リストへの挿入テスト
	printf("\n--- Test: Empty list ---\n");
	t_list *empty = NULL;
	ft_sorted_list_insert(&empty, "First", (int (*)())(void *)ft_strcmp_mock);
	print_list(empty);

	printf("-----------------------------------\n");
	return (0);
}
