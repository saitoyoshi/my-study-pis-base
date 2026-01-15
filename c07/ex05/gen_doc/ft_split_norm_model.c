#include <stdlib.h>
#include "ft_split.h"

int count_words(char *s, char *set)
{
	int i;
	int cnt;

	cnt = 1;
	i = 0;
	while (s[i])
	{
		if ((i == 0 || in(s[i - 1], set)) && !in(s[i], set))
			cnt++;
		i++;
	}
	return (cnt);
}

char **init_arr(char *s, char *set)
{
	int wcount;
	char **r;
	int i;

	wcount = count_words(s, set);
	r = malloc(sizeof(char *) * (wcount + 1));
	i = 0;
	while (i < wcount + 1)
	{
		r[i] = NULL;
		i++;
	}
	return (r);
}

char *extract_word(char *s, int k, int i, char *set)
{
	char *h;
	char *p;
	int j;

	p = malloc(sizeof(char) * (i - k + 1));
	h = p;
	j = k;
	while (j < i)
	{
		if (!in(s[j], set))
		{
			*p = s[j];
			p++;
		}
		j++;
	}
	*p = '\0';
	if (ft_strlen(h) == 0)
	{
		free(h);
		return (NULL);
	}
	return (h);
}

char **ft_split(char *s, char *set)
{
	char **t;
	char **r;
	int k;
	int i;
	char *h;

	t = init_arr(s, set);
	r = t;
	k = 0;
	i = 0;
	while (i < ft_strlen(s) + 1)
	{
		if (in(s[i], set) || (s[i] == '\0'))
		{
			h = extract_word(s, k, i, set);
			if (h != NULL)
			{
				*t = h;
				t++;
			}
			k = i + 1;
		}
		i++;
	}
	return (r);
}
