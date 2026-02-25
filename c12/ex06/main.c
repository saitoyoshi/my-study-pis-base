#include "ft_list.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ft_create_elem と ft_list_push_back (または自力で構築) してテストする

// リスト構築用ヘルパー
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

// テスト用: free_fct に渡す独自関数
// ここでは標準の free をラップして、何が free されたかを出力する
void my_free(void *data)
{
	printf("free_fct called for data: %s\n", (char *)data);
	free(data);
}

int main(void)
{
	t_list *list;

	list = NULL;

	// strdup を使ってヒープに確保した文字列をデータにする
	// （これにより free_fct(data) で正しく free できるかをテスト）
	push_back(&list, strdup("Hello"));
	push_back(&list, strdup("42"));
	push_back(&list, strdup("Tokyo"));

	printf("=== 削除前の状態 ===\n");
	t_list *tmp = list;
	while (tmp)
	{
		printf("Node: %s\n", (char *)tmp->data);
		tmp = tmp->next;
	}

	printf("\n=== ft_list_clear 実行 ===\n");
	// 自作の my_free 関数を渡す（内部で free される）
	ft_list_clear(list, my_free);

	printf("\n=== ft_list_clear 終了 ===\n");
	printf("Valgrind 等でメモリリークがないことを確認してください。\n");

	return (0);
}
