#include "ft_btree.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// テスト用: ツリーをインフィックス順で表示し、ソートされているか確認する関数
void print_item(void *item)
{
	printf("%s ", (char *)item);
}

// ex02の関数を使用してツリーの中身を表示する
// ※テストコードコンパイル時にex02のファイルも一緒にリンクする必要があります
void btree_apply_infix(t_btree *root, void (*applyf)(void *));

// プロトタイプ宣言
void btree_insert_data(t_btree **root, void *item, int (*cmpf)(void *, void *));

// 比較用関数: strcmpのラッパー
int cmp_str(void *s1, void *s2)
{
	return (strcmp((char *)s1, (char *)s2));
}

int main(void)
{
	t_btree *root;

	root = NULL; // 初期状態ではツリーは空
	printf("--- btree_insert_data テスト開始 ---\n");

	// データを挿入 ("Mongoose" が一番最初なのでルートになる予定)
	btree_insert_data(&root, "Mongoose", cmp_str);
	btree_insert_data(&root, "Apple", cmp_str);
	btree_insert_data(&root, "Zebra", cmp_str);
	btree_insert_data(&root, "Banana", cmp_str);
	btree_insert_data(&root, "Apple", cmp_str); // 重複データ

	// 期待されるソートされた順序 (アルファベット順):
	// Apple Apple Banana Mongoose Zebra
	printf("[期待される出力]\nApple Apple Banana Mongoose Zebra "
		   "\n\n[実際の出力]\n");

	// インフィックス順で出力して確認する
	btree_apply_infix(root, print_item);
	printf("\n");

	printf("\n--- テスト完了 ---\n");
	printf("(※本来はFreeが必要ですがテスト簡略化のため省略)\n");
	return (0);
}
