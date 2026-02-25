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
	char *str1 = (char *)s1;
	char *str2 = (char *)s2;

	while (*str1 && *str1 == *str2)
	{
		str1++;
		str2++;
	}
	return (*str1 - *str2);
}

t_list *ft_list_find(t_list *begin_list, void *data_ref, int (*cmp)());

int main(void)
{
	t_list *list;
	t_list *elem1;
	t_list *elem2;
	t_list *elem3;
	t_list *result;

	elem1 = ft_create_elem("Apple");
	elem2 = ft_create_elem("Banana");
	elem3 = ft_create_elem("Cherry");

	list = elem1;
	elem1->next = elem2;
	elem2->next = elem3;

	printf("--- Test: ft_list_find ---\n");

	// 'Banana'を検索
	result = ft_list_find(list, "Banana", (int (*)())(void *)ft_strcmp_mock);
	if (result)
		printf("Found: %s\n", (char *)result->data);
	else
		printf("Not found: Banana\n");

	// 'Grape'を検索（存在しない）
	result = ft_list_find(list, "Grape", (int (*)())(void *)ft_strcmp_mock);
	if (result)
		printf("Found: %s\n", (char *)result->data);
	else
		printf("Not found: Grape\n");

	printf("--------------------------\n");
	return (0);
}
