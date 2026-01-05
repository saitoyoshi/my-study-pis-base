#include <stdlib.h>

int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

char *ft_strdup(char *src)
{
	char *p;
	int i;

	p = malloc(ft_strlen(src));
	i = 0;
	if (p == NULL)
		return NULL;
	if (src[i] == '\0')
		p[i] = '\0';
	while (src[i])
	{
		p[i] = src[i];
		i++;
	}
	return p;
}
