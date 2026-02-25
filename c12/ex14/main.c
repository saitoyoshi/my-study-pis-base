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

void ft_list_sort(t_list **begin_list, int (*cmp)());

int main(void)
{
	t_list *list;

	// 順不同のリストを作成 (Cherry -> Apple -> Banana -> Date)
	list = ft_create_elem("Cherry");
	list->next = ft_create_elem("Apple");
	list->next->next = ft_create_elem("Banana");
	list->next->next->next = ft_create_elem("Date");

	printf("--- Test: ft_list_sort ---\n");
	printf("Before sort:\n");
	print_list(list);

	printf("\nRunning ft_list_sort (ascending)...\n");
	ft_list_sort(&list, (int (*)())(void *)ft_strcmp_mock);

	printf("\nAfter sort:\n");
	print_list(list);

	// 期待される結果: [Apple] -> [Banana] -> [Cherry] -> [Date] -> NULL

	// 空のリストへのテスト
	printf("\n--- Test: Empty list ---\n");
	t_list *empty = NULL;
	ft_list_sort(&empty, (int (*)())(void *)ft_strcmp_mock);
	printf("After sort (empty):\n");
	print_list(empty);

	printf("--------------------------\n");
	return (0);
}
