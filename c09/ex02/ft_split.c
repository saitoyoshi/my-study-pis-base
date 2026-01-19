#include "ft.h"
#include <stdlib.h>

char *create_word(int start, int end, char *str)
{
	char *r;
	int i;

	i = 0;
	r = malloc(sizeof(char) * (end - start + 1 + 1));
	if (r == NULL)
	{
		return NULL;
	}
	while (start <= end)
	{
		r[i] = str[start];
		i++;
		start++;
	}
	r[i] = '\0';
	return r;
}

int is_charset(char c, char *charset)
{
	int i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
		{
			return 1;
		}
		i++;
	}
	return 0;
}

int get_words_count(char *str, char *charset)
{
	int i;
	int cnt;

	i = 0;
	cnt = 0;
	while (str[i])
	{
		if ((i == 0 && !is_charset(str[0], charset)) ||
			(!is_charset(str[i], charset) && is_charset(str[i - 1], charset)))
		{
			cnt++;
		}
		i++;
	}
	return cnt;
}

char **init_tab(char *str, char *charset)
{
	int cnt;
	char **r;
	int i;

	cnt = get_words_count(str, charset);
	r = malloc(sizeof(char *) * (cnt + 1));
	if (r == NULL)
	{
		return NULL;
	}
	i = 0;
	while (i < cnt + 1)
	{
		r[i] = NULL;
		i++;
	}
	return r;
}

char **ft_split(char *str, char *charset)
{
	int i;
	int j;
	int wstart;
	int wend;
	char **r;
	char **head;

	i = 0;
	r = init_tab(str, charset);
	head = r;
	if (r == NULL)
		return NULL;
	while (str[i])
	{
		if ((i == 0 && !is_charset(str[0], charset)) ||
			(!is_charset(str[i], charset) && is_charset(str[i - 1], charset)))
		{
			wstart = i;
			j = i + 1;
			while (str[j] && !is_charset(str[j], charset))
				j++;
			wend = j - 1;
			*r = create_word(wstart, wend, str);
			r++;
			i = j - 1;
		}
		i++;
	}
	*r = NULL;
	return head;
}
