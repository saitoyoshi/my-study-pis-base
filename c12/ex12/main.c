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

// テスト用: データ解放関数のモック
void free_mock(void *data)
{
	printf("[Free Function Called] Data released: %s\n", (char *)data);
	// 文字列リテラルはfreeできないので、表示のみ行う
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

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)(),
					   void (*free_fct)(void *));

int main(void)
{
	t_list *list;
	t_list *elem1;
	t_list *elem2;
	t_list *elem3;
	t_list *elem4;

	// B -> A -> B -> C (Bを削除対象とする)
	elem1 = ft_create_elem("Banana");
	elem2 = ft_create_elem("Apple");
	elem3 = ft_create_elem("Banana");
	elem4 = ft_create_elem("Cherry");

	list = elem1;
	elem1->next = elem2;
	elem2->next = elem3;
	elem3->next = elem4;

	printf("--- Test: ft_list_remove_if ---\n");
	printf("Target variable: 'Banana'\n");
	print_list(list);

	printf("\nRunning ft_list_remove_if...\n");
	ft_list_remove_if(&list, "Banana", (int (*)())(void *)ft_strcmp_mock,
					  free_mock);

	printf("\nAfter removal:\n");
	print_list(list);

	// 期待される状態:
	// Free Function Called (Banana x2)
	// List state: [Apple] -> [Cherry] -> NULL

	printf("-------------------------------\n");
	return (0);
}
