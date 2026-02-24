#include <stdio.h>

// ft_count_if関数のプロトタイプ宣言
int ft_count_if(char **tab, int length, int (*f)(char *));

// テスト用関数: 最初の文字が 'a' であれば 1、それ以外は 0 を返す
int starts_with_a(char *str)
{
	if (str[0] == 'a')
		return (1);
	return (0);
}

int main(void)
{
	char *tab1[] = {"apple", "banana", "avocado", "cherry"};
	// 'a'から始まるのは "apple" と "avocado" の2つ (期待値: 2)

	char *tab2[] = {"banana", "cherry", "date"};
	// 'a'から始まるものはない (期待値: 0)

	printf("Test 1 - Expected: 2, Result: %d\n",
		   ft_count_if(tab1, 4, &starts_with_a));
	printf("Test 2 - Expected: 0, Result: %d\n",
		   ft_count_if(tab2, 3, &starts_with_a));

	return (0);
}
