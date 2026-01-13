#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

int ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i])
	{
		if (s1[i] != s2[i])
			return (unsigned int) (s1 - s2);
		i++;
	}
	return (unsigned int) (s1 - s2);
}

int in(char c, char *s)
{
	int i;
	int len;

	i = 0;
	len = ft_strlen(s);
	while (i < len)
	{
		if (c == s[i])
		{
			return 1;
		}
		i++;
	}
	return 0;
}

int no_sets(char *s, char *set)
{
	int i;
	int len;

	i = 0;
	len = ft_strlen(set);
	while (i < len)
	{
		if (in(set[i], s))
		{
			return 0;
		}
		i++;
	}
	// for (int i = 0; i < len ; i++) {
	// 	if (in(set[i], s)) {
	// 		return 0;
	// 	}
	// }
	return 1;
}

char **ft_split(char *s, char *set)
{
	char **t = malloc(sizeof(char *) * 30);
	char **r = t;
	for (int i = 0; i < 30; i++)
	{
		t[i] = NULL;
	}
	if (strcmp(s, "") == 0)
	{
		return t;
	}
	if (no_sets(s, set))
	{
		char **x = malloc(sizeof(char *) * 2);
		x[0] = malloc(sizeof(char) * ft_strlen(s) + 1);
		ft_strcpy(x[0], s);
		x[1] = NULL;
		return x;
	}
	int k = 0;
	for (int i = 0; i < ft_strlen(s) + 1; i++)
	{
		if (in(s[i], set) || (k != 0 && s[i] == '\0') )
		{
		 char *p =	malloc(sizeof(char) * i + 1);
		 char *h = p;
		 for (int j = k; j < i; j++) {
			if (!in(s[j],set)) {
				*p = s[j];
				p++;
			}
		 }
		 *p = '\0';
		 if (ft_strlen(h) != 0)
		 {
			 *t = h;
			 t++;
		 }
		 k = i+1;
		}
	}
	return r;
}
