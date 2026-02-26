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

void ft_sorted_list_merge(t_list **begin_list1, t_list *begin_list2,
						  int (*cmp)());

int main(void)
{
	t_list *list1;
	t_list *list2;

	// すでにソートされているリスト1を作成 (A -> C -> E)
	list1 = ft_create_elem("A");
	list1->next = ft_create_elem("C");
	list1->next->next = ft_create_elem("E");

	// すでにソートされているリスト2を作成 (B -> D -> F)
	list2 = ft_create_elem("B");
	list2->next = ft_create_elem("D");
	list2->next->next = ft_create_elem("F");

	printf("--- Test: ft_sorted_list_merge ---\n");
	printf("list1: ");
	print_list(list1);
	printf("list2: ");
	print_list(list2);

	printf("\nMerging list2 into list1 and sorting...\n");
	ft_sorted_list_merge(&list1, list2, (int (*)())(void *)ft_strcmp_mock);
	print_list(list1);

	// 期待される結果: [A] -> [B] -> [C] -> [D] -> [E] -> [F] -> NULL

	// 空リスト同士のテスト
	printf("\n--- Test: Empty list merge ---\n");
	t_list *empty1 = NULL;
	t_list *empty2 = ft_create_elem("OnlyOne");
	ft_sorted_list_merge(&empty1, empty2, (int (*)())(void *)ft_strcmp_mock);
	print_list(empty1);

	printf("----------------------------------\n");
	return (0);
}
