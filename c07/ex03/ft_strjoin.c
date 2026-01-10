#include <stdlib.h>

int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

char *ft_strcpy(char *s, char *d)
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

char *ret_nullstr(void)
{
	char *p;

	p = malloc(sizeof(char));
	if (p == NULL)
		return NULL;
	*p = '\0';
	return p;
}

int ret_arr_string_len(int size, char **arr)
{
	int i;
	int len;

	i = 0;
	len = 0;
	while (i < size)
	{
		len += ft_strlen(arr[i]);
		i++;
	}
	return len;
}

char *ft_strjoin(int size, char **strs, char *sep)
{
	int i;
	int len;
	char *p;
	char *h;

	if (size == 0)
		return ret_nullstr();
	len = ret_arr_string_len(size, strs);
	i = 0;
	p = malloc(sizeof(char) * (len + (size - 1) * ft_strlen(sep)) + 1);
	if (p == NULL)
		return NULL;
	h = p;
	while (i < size)
	{
		ft_strcpy(strs[i], p);
		p += ft_strlen(strs[i]);
		if (i != size - 1)
		{
			ft_strcpy(sep, p);
			p += ft_strlen(sep);
		}
		i++;
	}
	return h;
}
