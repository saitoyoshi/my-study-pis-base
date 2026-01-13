#include <stdlib.h>

int ft_strlen(char *s);
char *ft_strcpy(char *d, char *s);
int in(char c, char *s);
int no_sets(char *s, char *set);

char **ft_split(char *s, char *set)
{
	char **t;
	char **r;
	char **x;
	int k;
	int i;
	int j;
	int len;
	char *p;
	char *h;

	t = malloc(sizeof(char *) * 30);
	r = t;
	i = 0;
	while (i < 30)
	{
		t[i] = NULL;
		i++;
	}
	if (s[0] == '\0')
		return t;
	if (no_sets(s, set))
	{
		x = malloc(sizeof(char *) * 2);
		x[0] = malloc(sizeof(char) * ft_strlen(s) + 1);
		ft_strcpy(x[0], s);
		x[1] = NULL;
		return x;
	}
	k = 0;
	i = 0;
	len = ft_strlen(s);
	while (i < len + 1)
	{
		if (in(s[i], set) || (k != 0 && s[i] == '\0'))
		{
			p = malloc(sizeof(char) * i + 1);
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
