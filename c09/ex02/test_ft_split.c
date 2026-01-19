/* ============================================================================
 * ft_split テストコード
 * 期待結果は明示、実装のヒントは含まない
 * ========================================================================= */

#include "ft.h"
#include <stdlib.h>

char **ft_split(char *str, char *charset);

/* -----------------------------------------
 * 2つの文字列が等しいか確認（0:等しい）
 * ----------------------------------------- */
int str_equal(char *s1, char *s2)
{
	return (ft_strcmp(s1, s2) == 0);
}

/* -----------------------------------------
 * メモリ解放
 * ----------------------------------------- */
void free_result(char **result)
{
	int i;

	if (result == NULL)
		return;
	i = 0;
	while (result[i] != NULL)
	{
		free(result[i]);
		i++;
	}
	free(result);
}

/* -----------------------------------------
 * 要素数をカウント
 * ----------------------------------------- */
int count_elements(char **result)
{
	int i;

	if (result == NULL)
		return (-1);
	i = 0;
	while (result[i] != NULL)
		i++;
	return (i);
}

/* -----------------------------------------
 * テスト結果表示
 * ----------------------------------------- */
void print_test(char *name, int passed)
{
	ft_putstr(name);
	ft_putstr(": ");
	if (passed)
		ft_putstr("OK\n");
	else
		ft_putstr("NG\n");
}

/* -----------------------------------------
 * テストケース
 * ----------------------------------------- */
int main(void)
{
	char **r;
	int ok;

	ft_putstr("=== ft_split テスト ===\n\n");

	/* Test 1: 基本分割 "aaa bbb ccc" をスペースで分割 */
	/* 期待: ["aaa", "bbb", "ccc"] */
	r = ft_split("aaa bbb ccc", " ");
	ok = (count_elements(r) == 3 && str_equal(r[0], "aaa") &&
		  str_equal(r[1], "bbb") && str_equal(r[2], "ccc"));
	print_test("Test1 基本分割", ok);
	free_result(r);

	/* Test 2: 連続セパレータ "aaa  bbb   ccc" */
	/* 期待: ["aaa", "bbb", "ccc"] (空文字列は含まない) */
	r = ft_split("aaa  bbb   ccc", " ");
	ok = (count_elements(r) == 3 && str_equal(r[0], "aaa") &&
		  str_equal(r[1], "bbb") && str_equal(r[2], "ccc"));
	print_test("Test2 連続セパレータ", ok);
	free_result(r);

	/* Test 3: 複数種類のセパレータ "aaa,bbb;ccc" */
	/* 期待: ["aaa", "bbb", "ccc"] */
	r = ft_split("aaa,bbb;ccc", ",;");
	ok = (count_elements(r) == 3 && str_equal(r[0], "aaa") &&
		  str_equal(r[1], "bbb") && str_equal(r[2], "ccc"));
	print_test("Test3 複数セパレータ", ok);
	free_result(r);

	/* Test 4: 先頭末尾にセパレータ " aaa bbb " */
	/* 期待: ["aaa", "bbb"] */
	r = ft_split(" aaa bbb ", " ");
	ok = (count_elements(r) == 2 && str_equal(r[0], "aaa") &&
		  str_equal(r[1], "bbb"));
	print_test("Test4 先頭末尾セパレータ", ok);
	free_result(r);

	/* Test 5: セパレータのみ "   " */
	/* 期待: [] (要素0個) */
	r = ft_split("   ", " ");
	ok = (count_elements(r) == 0);
	print_test("Test5 セパレータのみ", ok);
	free_result(r);

	/* Test 6: 空文字列 "" */
	/* 期待: [] (要素0個) */
	r = ft_split("", " ");
	ok = (count_elements(r) == 0);
	print_test("Test6 空文字列", ok);
	free_result(r);

	/* Test 7: セパレータなし "hello" */
	/* 期待: ["hello"] */
	r = ft_split("hello", ",");
	ok = (count_elements(r) == 1 && str_equal(r[0], "hello"));
	print_test("Test7 セパレータなし", ok);
	free_result(r);

	/* Test 8: 長いセパレータ文字列 "a::b::c" */
	/* 期待: ["a", "b", "c"] */
	r = ft_split("a::b::c", ":");
	ok = (count_elements(r) == 3 && str_equal(r[0], "a") &&
		  str_equal(r[1], "b") && str_equal(r[2], "c"));
	print_test("Test8 連続コロン", ok);
	free_result(r);

	/* Test 9: 混合ケース "***abc**def*" */
	/* 期待: ["abc", "def"] */
	r = ft_split("***abc**def*", "*");
	ok = (count_elements(r) == 2 && str_equal(r[0], "abc") &&
		  str_equal(r[1], "def"));
	print_test("Test9 アスタリスク", ok);
	free_result(r);

	ft_putstr("\n=== テスト終了 ===\n");
	return (0);
}
