#include "ft_btree.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// プロトタイプ宣言
void *btree_search_item(t_btree *root, void *data_ref,
						int (*cmpf)(void *, void *));
void btree_insert_data(t_btree **root, void *item, int (*cmpf)(void *, void *));

// 比較用関数: strcmpのラッパー
int cmp_str(void *s1, void *s2)
{
	return (strcmp((char *)s1, (char *)s2));
}

int main(void)
{
	t_btree *root;
	void *result;

	root = NULL;
	printf("--- btree_search_item テスト開始 ---\n");

	// ツリーの構築 (ex04の関数を使用)
	btree_insert_data(&root, "Apple", cmp_str);
	btree_insert_data(&root, "Banana", cmp_str);
	btree_insert_data(&root, "Mongoose", cmp_str);
	btree_insert_data(&root, "Zebra", cmp_str);
	btree_insert_data(&root, "Cat", cmp_str);

	// テスト1: 存在するアイテムの検索
	printf("検索テスト1: 'Banana' を探します\n");
	result = btree_search_item(root, "Banana", cmp_str);
	if (result != NULL && strcmp((char *)result, "Banana") == 0)
		printf("[OK] 見つかりました: %s\n", (char *)result);
	else
		printf("[KO] 見つかりませんでした、または結果が異なります\n");

	// テスト2: 存在しないアイテムの検索
	printf("検索テスト2: 'Dog' を探します\n");
	result = btree_search_item(root, "Dog", cmp_str);
	if (result == NULL)
		printf("[OK] 正しく NULL が返されました\n");
	else
		printf("[KO] NULL 以外が返されました: %s\n", (char *)result);

	printf("\n--- テスト完了 ---\n");
	return (0);
}
