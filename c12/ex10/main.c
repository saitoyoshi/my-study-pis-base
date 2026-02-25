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

// テスト用: 適用する関数
void print_if_matched(void *data)
{
	printf("MATCHED: %s\n", (char *)data);
}

void ft_list_foreach_if(t_list *begin_list, void (*f)(void *), void *data_ref,
						int (*cmp)());

int main(void)
{
	t_list *list;
	t_list *elem1;
	t_list *elem2;
	t_list *elem3;

	elem1 = ft_create_elem("Apple");
	elem2 = ft_create_elem("Banana");
	elem3 = ft_create_elem("Apple");

	list = elem1;
	elem1->next = elem2;
	elem2->next = elem3;

	printf("--- Test: ft_list_foreach_if ---\n");
	printf("Target data_ref: 'Apple'\n");

	ft_list_foreach_if(list, print_if_matched, "Apple",
					   (int (*)())(void *)ft_strcmp_mock);

	// 期待される出力:
	// MATCHED: Apple
	// MATCHED: Apple

	printf("--------------------------------\n");
	return (0);
}
