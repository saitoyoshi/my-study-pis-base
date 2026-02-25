#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>

// ft_create_elem は別ファイルでコンパイルする

// リストの中身を先頭から順に表示するヘルパー関数
void print_list(t_list *list)
{
	int i;

	i = 0;
	while (list)
	{
		printf("  [%d] %s\n", i, (char *)list->data);
		list = list->next;
		i++;
	}
}

// リストの要素数を数えるヘルパー関数
int count_list(t_list *list)
{
	int count;

	count = 0;
	while (list)
	{
		count++;
		list = list->next;
	}
	return (count);
}

// リスト全体をfreeするヘルパー関数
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

	// テスト1: 通常の文字列配列
	printf("=== テスト1: 通常の配列 (3要素) ===\n");
	{
		char *strs[] = {"hello", "world", "42"};
		list = ft_list_push_strs(3, strs);
		printf("期待: hello, world, 42 の順\n");
		print_list(list);
		printf("要素数: %d (期待: 3)\n\n", count_list(list));
		free_list(list);
	}

	// テスト2: 1要素の配列
	printf("=== テスト2: 1要素 ===\n");
	{
		char *strs[] = {"only"};
		list = ft_list_push_strs(1, strs);
		printf("期待: only のみ\n");
		print_list(list);
		printf("要素数: %d (期待: 1)\n\n", count_list(list));
		free_list(list);
	}

	// テスト3: size = 0 の場合
	printf("=== テスト3: size = 0 ===\n");
	{
		list = ft_list_push_strs(0, NULL);
		printf("期待: (空リスト)\n");
		print_list(list);
		printf("要素数: %d (期待: 0)\n\n", count_list(list));
	}

	// テスト4: 5要素で順序確認
	printf("=== テスト4: 5要素の順序確認 ===\n");
	{
		char *strs[] = {"A", "B", "C", "D", "E"};
		list = ft_list_push_strs(5, strs);
		printf("期待: A, B, C, D, E の順\n");
		print_list(list);
		printf("要素数: %d (期待: 5)\n", count_list(list));
		free_list(list);
	}

	return (0);
}
