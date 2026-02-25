// テストプログラム: ft_advanced_sort_string_tab の検証
// SKILL.mdの方針に従い、テストコードはAIが作成する

#include <stdio.h>
#include <string.h>

void ft_advanced_sort_string_tab(char **tab, int (*cmp)(char *, char *));

// テスト用の比較関数: ft_strcmp 相当 (ASCII昇順)
static int cmp_asc(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] != '\0' && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

// テスト用の比較関数: 逆順 (ASCII降順)
static int cmp_desc(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] != '\0' && s1[i] == s2[i])
		i++;
	return (s2[i] - s1[i]);
}

// テスト用の比較関数: 文字列長で比較
static int cmp_len(char *s1, char *s2)
{
	int len1;
	int len2;

	len1 = 0;
	while (s1[len1] != '\0')
		len1++;
	len2 = 0;
	while (s2[len2] != '\0')
		len2++;
	return (len1 - len2);
}

// ヘルパー: 配列を表示する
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

// ヘルパー: ソート結果が期待値と一致するか検証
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

static void run_test(char *name, char **tab, char **expected,
					 int (*cmp)(char *, char *))
{
	printf("--- %s ---\n", name);
	printf("Before:\n");
	print_tab(tab);
	ft_advanced_sort_string_tab(tab, cmp);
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
	// テスト1: ASCII昇順 (ft_strcmp相当 = ft_sort_string_tabと同じ結果)
	{
		char *tab[] = {"cherry", "apple", "date", "banana", NULL};
		char *exp[] = {"apple", "banana", "cherry", "date", NULL};
		run_test("Test 1: ASCII昇順(cmp_asc)", tab, exp, cmp_asc);
	}

	// テスト2: ASCII降順
	{
		char *tab[] = {"cherry", "apple", "date", "banana", NULL};
		char *exp[] = {"date", "cherry", "banana", "apple", NULL};
		run_test("Test 2: ASCII降順(cmp_desc)", tab, exp, cmp_desc);
	}

	// テスト3: 文字列長でソート
	{
		char *tab[] = {"bb", "aaaa", "c", "ddd", NULL};
		char *exp[] = {"c", "bb", "ddd", "aaaa", NULL};
		run_test("Test 3: 文字列長順(cmp_len)", tab, exp, cmp_len);
	}

	// テスト4: 空配列 (NULLのみ)
	{
		char *tab[] = {NULL};
		char *exp[] = {NULL};
		run_test("Test 4: 空配列", tab, exp, cmp_asc);
	}

	// テスト5: 要素1つ
	{
		char *tab[] = {"hello", NULL};
		char *exp[] = {"hello", NULL};
		run_test("Test 5: 要素1つ", tab, exp, cmp_asc);
	}

	// テスト6: 既にソート済み (昇順)
	{
		char *tab[] = {"aaa", "bbb", "ccc", NULL};
		char *exp[] = {"aaa", "bbb", "ccc", NULL};
		run_test("Test 6: 既にソート済み", tab, exp, cmp_asc);
	}

	// テスト7: 逆順を昇順にソート
	{
		char *tab[] = {"ccc", "bbb", "aaa", NULL};
		char *exp[] = {"aaa", "bbb", "ccc", NULL};
		run_test("Test 7: 逆順→昇順", tab, exp, cmp_asc);
	}

	// テスト8: 大文字小文字混在 (ASCII順: 大文字 < 小文字)
	{
		char *tab[] = {"banana", "Apple", "cherry", "Banana", NULL};
		char *exp[] = {"Apple", "Banana", "banana", "cherry", NULL};
		run_test("Test 8: 大文字小文字混在(ASCII順)", tab, exp, cmp_asc);
	}

	// テスト9: 同じ長さの文字列を長さでソート (安定性ではなく順序維持確認)
	{
		char *tab[] = {"aaa", "bb", "c", NULL};
		char *exp[] = {"c", "bb", "aaa", NULL};
		run_test("Test 9: 長さ順ソート", tab, exp, cmp_len);
	}

	// テスト10: 空文字列を含む (昇順)
	{
		char *tab[] = {"bbb", "", "aaa", NULL};
		char *exp[] = {"", "aaa", "bbb", NULL};
		run_test("Test 10: 空文字列を含む", tab, exp, cmp_asc);
	}

	return (0);
}
