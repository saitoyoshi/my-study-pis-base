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

// ft_list_foreach に渡すテスト用の関数1: 文字列を表示する
void print_str(void *data)
{
	printf("String: %s\n", (char *)data);
}

// ft_list_foreach に渡すテスト用の関数2: 最初の文字を表示する
void print_first_char(void *data)
{
	char *str = (char *)data;
	if (str && str[0] != '\0')
		printf("First char: %c\n", str[0]);
}

int main(void)
{
	t_list *list;

	list = NULL;
	push_back(&list, "Hello");
	push_back(&list, "42");
	push_back(&list, "Tokyo");

	printf("=== テスト1: 全要素の文字列を表示 ===\n");
	ft_list_foreach(list, print_str);

	printf("\n=== テスト2: 全要素の最初の文字を表示 ===\n");
	ft_list_foreach(list, print_first_char);

	printf("\n=== テスト3: 空リストに対して実行 ===\n");
	t_list *empty_list = NULL;
	ft_list_foreach(empty_list, print_str);
	printf("(何も表示されなければOK)\n");

	free_list(list);
	return (0);
}
