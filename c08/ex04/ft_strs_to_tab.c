#include "ft_stock_str.h"
#include <stdlib.h>

int ft_strlen(char *s)
{
	int len;

	len = 0;
	while (s[len])
		len++;
	return len;
}

char *ft_strcpy(char *d, char *s)
{
	int i;

	i = 0;
	while (s[i])
	{
		d[i] = s[i];
		i++;
	}
	d[i] = '\0';
	return d;
}

char *ft_strdup(char *s)
{
	int len;
	char *result;

	len = ft_strlen(s);
	result = malloc(sizeof(char) * (len + 1));
	if (result == NULL)
		return NULL;
	ft_strcpy(result, s);
	return result;
}

struct s_stock_str *ft_strs_to_tab(int ac, char **av)
{
	// `av` の各要素を構造体に変換します。
	int i;
	t_stock_str *result;

	// - 返される配列はメモリに割り当てられる必要があり、最後の要素の `str` を 0
	// に設定して配列の終わりを示します。

	result = (t_stock_str *)malloc(sizeof(t_stock_str) * (ac + 1));
	if (result == NULL)
		return NULL;
	i = 0;
	while (i < ac)
	{
		result[i].size = ft_strlen(av[i]);
		result[i].str = av[i];
		result[i].copy = ft_strdup(av[i]);
		i++;
	}
	result[i].size = 0;
	result[i].str = NULL;
	result[i].copy = NULL;
	return result;
}
