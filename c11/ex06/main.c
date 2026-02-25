// テストプログラム: ft_sort_string_tab の検証
// SKILL.mdの方針に従い、テストコードはAIが作成する

#include <stdio.h>
#include <string.h>

void ft_sort_string_tab(char **tab);

// テスト用のヘルパー: 配列を表示する
static void print_tab(char **tab)
{
	int i;

	i = 0;
	while (tab[i] != NULL)
	{
		printf("  [%d] \"%s\"\n", i, tab[i]);
		i++;
	}
}

// テスト用のヘルパー: ソート結果が期待値と一致するか検証
static int check_sorted(char **tab, char **expected)
{
	int i;

	i = 0;
	while (tab[i] != NULL && expected[i] != NULL)
	{
		if (strcmp(tab[i], expected[i]) != 0)
			return (0);
		i++;
	}
	if (tab[i] != NULL || expected[i] != NULL)
		return (0);
	return (1);
}

static void run_test(char *name, char **tab, char **expected)
{
	printf("--- %s ---\n", name);
	printf("Before:\n");
	print_tab(tab);
	ft_sort_string_tab(tab);
	printf("After:\n");
	print_tab(tab);
	if (check_sorted(tab, expected))
		printf("=> OK\n\n");
	else
	{
		printf("=> NG\n");
		printf("Expected:\n");
		print_tab(expected);
		printf("\n");
	}
}

int main(void)
{
	// テスト1: 基本ケース
	{
		char *tab[] = {"cherry", "apple", "date", "banana", NULL};
		char *exp[] = {"apple", "banana", "cherry", "date", NULL};
		run_test("Test 1: 基本ケース", tab, exp);
	}

	// テスト2: 空配列 (NULLのみ)
	{
		char *tab[] = {NULL};
		char *exp[] = {NULL};
		run_test("Test 2: 空配列", tab, exp);
	}

	// テスト3: 要素1つ
	{
		char *tab[] = {"hello", NULL};
		char *exp[] = {"hello", NULL};
		run_test("Test 3: 要素1つ", tab, exp);
	}

	// テスト4: 既にソート済み
	{
		char *tab[] = {"aaa", "bbb", "ccc", NULL};
		char *exp[] = {"aaa", "bbb", "ccc", NULL};
		run_test("Test 4: 既にソート済み", tab, exp);
	}

	// テスト5: 逆順
	{
		char *tab[] = {"ccc", "bbb", "aaa", NULL};
		char *exp[] = {"aaa", "bbb", "ccc", NULL};
		run_test("Test 5: 逆順", tab, exp);
	}

	// テスト6: 同一文字列を含む
	{
		char *tab[] = {"bb", "aa", "bb", "aa", NULL};
		char *exp[] = {"aa", "aa", "bb", "bb", NULL};
		run_test("Test 6: 同一文字列を含む", tab, exp);
	}

	// テスト7: 大文字小文字混在 (ASCII順: 大文字 < 小文字)
	{
		char *tab[] = {"banana", "Apple", "cherry", "Banana", NULL};
		char *exp[] = {"Apple", "Banana", "banana", "cherry", NULL};
		run_test("Test 7: 大文字小文字混在(ASCII順)", tab, exp);
	}

	// テスト8: 空文字列を含む
	{
		char *tab[] = {"bbb", "", "aaa", "", NULL};
		char *exp[] = {"", "", "aaa", "bbb", NULL};
		run_test("Test 8: 空文字列を含む", tab, exp);
	}

	// テスト9: 要素2つ (交換が必要)
	{
		char *tab[] = {"zzz", "aaa", NULL};
		char *exp[] = {"aaa", "zzz", NULL};
		run_test("Test 9: 要素2つ(交換あり)", tab, exp);
	}

	// テスト10: 要素2つ (交換不要)
	{
		char *tab[] = {"aaa", "zzz", NULL};
		char *exp[] = {"aaa", "zzz", NULL};
		run_test("Test 10: 要素2つ(交換なし)", tab, exp);
	}

	return (0);
}
