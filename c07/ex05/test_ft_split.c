#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ft_split関数のプロトタイプ宣言（テスト対象の関数） */
char	**ft_split(char *str, char *charset);

/* 分割結果の配列を表示するヘルパー関数 */
void	print_result(char **result)
{
	int	i;

	/* 結果がNULLの場合はその旨を表示 */
	if (result == NULL)
	{
		printf("結果: NULL\n");
		return ;
	}
	/* 各要素を順番に表示 */
	i = 0;
	while (result[i] != NULL)
	{
		printf("  [%d]: \"%s\"\n", i, result[i]);
		i++;
	}
	/* 配列の終端がNULLであることを確認 */
	printf("  [%d]: (NULL - 終端)\n", i);
}

/* 分割結果のメモリを解放するヘルパー関数 */
void	free_result(char **result)
{
	int	i;

	/* 結果がNULLの場合は何もしない */
	if (result == NULL)
		return ;
	/* 各文字列を解放 */
	i = 0;
	while (result[i] != NULL)
	{
		free(result[i]);
		i++;
	}
	/* 配列自体を解放 */
	free(result);
}

/* テストケースを実行するヘルパー関数 */
void	run_test(int test_num, char *str, char *charset)
{
	char	**result;

	printf("==============================\n");
	printf("テスト %d\n", test_num);
	printf("  入力文字列: \"%s\"\n", str);
	printf("  区切り文字: \"%s\"\n", charset);
	printf("------------------------------\n");
	/* ft_split関数を呼び出し */
	result = ft_split(str, charset);
	/* 結果を表示 */
	print_result(result);
	/* メモリを解放 */
	free_result(result);
	printf("\n");
}

int	main(void)
{
	printf("\n");
	printf("========================================\n");
	printf("     ft_split テストプログラム         \n");
	printf("========================================\n\n");

	/* ========================================
	 * 基本的なテストケース
	 * ======================================== */

	/* テスト1: 単一の区切り文字でシンプルな分割 */
	run_test(1, "hello world", " ");

	/* テスト2: 複数の単語を単一の区切り文字で分割 */
	run_test(2, "one two three four", " ");

	/* テスト3: 複数の区切り文字を使用 */
	run_test(3, "abc,def;ghi", ",;");

	/* テスト4: 区切り文字が連続している場合 */
	/* 空文字列は結果に含めてはいけない */
	run_test(4, "hello   world", " ");

	/* テスト5: 先頭に区切り文字がある場合 */
	run_test(5, "  hello world", " ");

	/* テスト6: 末尾に区切り文字がある場合 */
	run_test(6, "hello world  ", " ");

	/* テスト7: 先頭と末尾の両方に区切り文字がある場合 */
	run_test(7, "  hello world  ", " ");

	/* ========================================
	 * エッジケース
	 * ======================================== */

	/* テスト8: 空文字列を分割しようとした場合 */
	run_test(8, "", " ");

	/* テスト9: 区切り文字のみで構成される文字列 */
	run_test(9, "   ", " ");

	/* テスト10: 区切り文字が空文字列の場合 */
	/* この場合の動作は実装依存かもしれません */
	run_test(10, "hello", "");

	/* テスト11: 区切り文字が見つからない場合（分割なし） */
	run_test(11, "hello", " ");

	/* テスト12: 1文字だけの文字列 */
	run_test(12, "a", " ");

	/* テスト13: 1文字が区切り文字と一致する場合 */
	run_test(13, " ", " ");

	/* ========================================
	 * 複雑なテストケース
	 * ======================================== */

	/* テスト14: 複数種類の区切り文字が混在 */
	run_test(14, "a,b;c:d.e", ",;:.");

	/* テスト15: 連続した異なる区切り文字 */
	run_test(15, "hello,;world", ",;");

	/* テスト16: タブや特殊文字を区切り文字として使用 */
	run_test(16, "hello\tworld\nnew", "\t\n");

	/* テスト17: 数字と文字が混在 */
	run_test(17, "abc123def456ghi", "0123456789");

	/* テスト18: 同じ区切り文字が複数回使われる */
	run_test(18, "a--b---c----d", "-");

	/* テスト19: 長い文字列のテスト */
	run_test(19, "The quick brown fox jumps over the lazy dog", " ");

	/* テスト20: すべてが区切り文字である長い文字列 */
	run_test(20, ",,,,,,,,,,", ",");

	printf("========================================\n");
	printf("     全テスト完了                      \n");
	printf("========================================\n\n");

	return (0);
}
