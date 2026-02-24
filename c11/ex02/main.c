#include <stdio.h>

// ft_any関数のプロトタイプ宣言
int ft_any(char **tab, int (*f)(char *));

// テスト用関数: "hello" という文字列と完全に一致するか判定する
int is_hello(char *str)
{
	int i;
	char *hello;

	hello = "hello";
	i = 0;
	while (str[i] != '\0' && hello[i] != '\0')
	{
		if (str[i] != hello[i])
			return (0);
		i++;
	}
	if (str[i] == '\0' && hello[i] == '\0')
		return (1);
	return (0);
}

int main(void)
{
	// "hello" を含む文字列配列 (結果は 1 になるべき)
	char *tab1[] = {"world", "42", "hello", "test", NULL};
	// "hello" を含まない文字列配列 (結果は 0 になるべき)
	char *tab2[] = {"world", "42", "Tokyo", "test", NULL};

	printf("Test 1 (contains 'hello') - Expected: 1, Result: %d\n",
		   ft_any(tab1, &is_hello));
	printf("Test 2 (no 'hello')       - Expected: 0, Result: %d\n",
		   ft_any(tab2, &is_hello));

	return (0);
}
