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
	return cnt;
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
	return r;
}

char **ret_nullptr(char *s)
{
	char **r;

	r = malloc(sizeof(char *) * 2);
	r[0] = malloc(sizeof(char) * ft_strlen(s) + 1);
	ft_strcpy(r[0], s);
	r[1] = NULL;
	return r;
}

char **ft_split(char *s, char *set)
{
	char **t;
	char **r;
	int k;
	int i;
	int j;
	int len;
	char *p;
	char *h;
	int wcount;

	t = init_arr(s, set);
	r = t;
	i = 0;
	if (s[0] == '\0')
		return t;
	if (no_sets(s, set))
		return ret_nullptr(s);
	k = 0;
	i = 0;
	len = ft_strlen(s);
	while (i < len + 1)
	{
		if (in(s[i], set) || (k != 0 && s[i] == '\0'))
		{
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
			if (ft_strlen(h) != 0)
			{
				*t = h;
				t++;
			}
			k = i + 1;
		}
		i++;
	}
	return r;
}
