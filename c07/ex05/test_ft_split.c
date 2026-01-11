#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ft_split関数のプロトタイプ宣言（テスト対象の関数） */
char	**ft_split(char *str, char *charset);

/* テスト結果のカウンター */
static int	g_passed = 0;
static int	g_failed = 0;

/* 分割結果のメモリを解放するヘルパー関数 */
void	free_result(char **result)
{
	int	i;

	if (result == NULL)
		return ;
	i = 0;
	while (result[i] != NULL)
	{
		free(result[i]);
		i++;
	}
	free(result);
}

/* 配列の要素数をカウントする関数 */
int	count_elements(char **arr)
{
	int	count;

	if (arr == NULL)
		return (-1);
	count = 0;
	while (arr[count] != NULL)
		count++;
	return (count);
}

/* 2つの文字列配列を比較する関数 */
/* 一致する場合は1、不一致の場合は0を返す */
int	compare_arrays(char **result, char **expected)
{
	int	i;

	/* 両方NULLなら一致 */
	if (result == NULL && expected == NULL)
		return (1);
	/* 片方だけNULLなら不一致 */
	if (result == NULL || expected == NULL)
		return (0);
	/* 要素数が異なれば不一致 */
	if (count_elements(result) != count_elements(expected))
		return (0);
	/* 各要素を比較 */
	i = 0;
	while (result[i] != NULL && expected[i] != NULL)
	{
		if (strcmp(result[i], expected[i]) != 0)
			return (0);
		i++;
	}
	return (1);
}

/* テスト結果を表示する関数 */
void	print_test_result(int test_num, int passed, char *str, char *charset,
		char **result, char **expected)
{
	int	i;

	if (passed)
	{
		printf("\033[32m[PASS]\033[0m テスト %d\n", test_num);
		g_passed++;
	}
	else
	{
		printf("\033[31m[FAIL]\033[0m テスト %d\n", test_num);
		printf("  入力文字列: \"%s\"\n", str);
		printf("  区切り文字: \"%s\"\n", charset);
		printf("  期待値:\n");
		if (expected == NULL)
			printf("    NULL\n");
		else
		{
			i = 0;
			while (expected[i] != NULL)
			{
				printf("    [%d]: \"%s\"\n", i, expected[i]);
				i++;
			}
		}
		printf("  実際の結果:\n");
		if (result == NULL)
			printf("    NULL\n");
		else
		{
			i = 0;
			while (result[i] != NULL)
			{
				printf("    [%d]: \"%s\"\n", i, result[i]);
				i++;
			}
		}
		g_failed++;
	}
}

/* テストケースを実行する関数 */
/* expected配列はNULLで終端すること */
void	run_test(int test_num, char *str, char *charset, char **expected)
{
	char	**result;
	int		passed;

	result = ft_split(str, charset);
	passed = compare_arrays(result, expected);
	print_test_result(test_num, passed, str, charset, result, expected);
	free_result(result);
}

int	main(void)
{
	printf("\n========================================\n");
	printf("     ft_split テストプログラム         \n");
	printf("========================================\n\n");

	/* ========================================
	 * 基本的なテストケース
	 * ======================================== */

	/* テスト1: 単一の区切り文字でシンプルな分割 */
	{
		char	*expected[] = {"hello", "world", NULL};
		run_test(1, "hello world", " ", expected);
	}

	/* テスト2: 複数の単語を単一の区切り文字で分割 */
	{
		char	*expected[] = {"one", "two", "three", "four", NULL};
		run_test(2, "one two three four", " ", expected);
	}

	/* テスト3: 複数の区切り文字を使用 */
	{
		char	*expected[] = {"abc", "def", "ghi", NULL};
		run_test(3, "abc,def;ghi", ",;", expected);
	}

	/* テスト4: 区切り文字が連続している場合 */
	/* 空文字列は結果に含めてはいけない */
	{
		char	*expected[] = {"hello", "world", NULL};
		run_test(4, "hello   world", " ", expected);
	}

	/* テスト5: 先頭に区切り文字がある場合 */
	{
		char	*expected[] = {"hello", "world", NULL};
		run_test(5, "  hello world", " ", expected);
	}

	/* テスト6: 末尾に区切り文字がある場合 */
	{
		char	*expected[] = {"hello", "world", NULL};
		run_test(6, "hello world  ", " ", expected);
	}

	/* テスト7: 先頭と末尾の両方に区切り文字がある場合 */
	{
		char	*expected[] = {"hello", "world", NULL};
		run_test(7, "  hello world  ", " ", expected);
	}

	/* ========================================
	 * エッジケース
	 * ======================================== */

	/* テスト8: 空文字列を分割しようとした場合 */
	{
		char	*expected[] = {NULL};
		run_test(8, "", " ", expected);
	}

	/* テスト9: 区切り文字のみで構成される文字列 */
	{
		char	*expected[] = {NULL};
		run_test(9, "   ", " ", expected);
	}

	/* テスト10: 区切り文字が空文字列の場合 */
	/* 区切り文字がないので、文字列全体が1つの要素になる */
	{
		char	*expected[] = {"hello", NULL};
		run_test(10, "hello", "", expected);
	}

	/* テスト11: 区切り文字が見つからない場合（分割なし） */
	{
		char	*expected[] = {"hello", NULL};
		run_test(11, "hello", " ", expected);
	}

	/* テスト12: 1文字だけの文字列 */
	{
		char	*expected[] = {"a", NULL};
		run_test(12, "a", " ", expected);
	}

	/* テスト13: 1文字が区切り文字と一致する場合 */
	{
		char	*expected[] = {NULL};
		run_test(13, " ", " ", expected);
	}

	/* ========================================
	 * 複雑なテストケース
	 * ======================================== */

	/* テスト14: 複数種類の区切り文字が混在 */
	{
		char	*expected[] = {"a", "b", "c", "d", "e", NULL};
		run_test(14, "a,b;c:d.e", ",;:.", expected);
	}

	/* テスト15: 連続した異なる区切り文字 */
	{
		char	*expected[] = {"hello", "world", NULL};
		run_test(15, "hello,;world", ",;", expected);
	}

	/* テスト16: タブや改行を区切り文字として使用 */
	{
		char	*expected[] = {"hello", "world", "new", NULL};
		run_test(16, "hello\tworld\nnew", "\t\n", expected);
	}

	/* テスト17: 数字を区切り文字として使用 */
	{
		char	*expected[] = {"abc", "def", "ghi", NULL};
		run_test(17, "abc123def456ghi", "0123456789", expected);
	}

	/* テスト18: 同じ区切り文字が複数回使われる */
	{
		char	*expected[] = {"a", "b", "c", "d", NULL};
		run_test(18, "a--b---c----d", "-", expected);
	}

	/* テスト19: 長い文字列のテスト */
	{
		char	*expected[] = {"The", "quick", "brown", "fox", "jumps",
				"over", "the", "lazy", "dog", NULL};
		run_test(19, "The quick brown fox jumps over the lazy dog", " ",
			expected);
	}

	/* テスト20: すべてが区切り文字である長い文字列 */
	{
		char	*expected[] = {NULL};
		run_test(20, ",,,,,,,,,,", ",", expected);
	}

	/* ========================================
	 * テスト結果のサマリー
	 * ======================================== */

	printf("\n========================================\n");
	printf("     テスト結果サマリー                \n");
	printf("========================================\n");
	printf("  合格: \033[32m%d\033[0m\n", g_passed);
	printf("  失敗: \033[31m%d\033[0m\n", g_failed);
	printf("  合計: %d\n", g_passed + g_failed);
	if (g_failed == 0)
		printf("\n\033[32m★ 全テスト合格！おめでとうございます！ ★\033[0m\n");
	else
		printf("\n\033[31m× 失敗したテストがあります。確認してください。\033[0m\n");
	printf("\n");

	return (g_failed > 0 ? 1 : 0);
}
