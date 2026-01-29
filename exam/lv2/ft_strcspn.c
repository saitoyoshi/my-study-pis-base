#include <stdlib.h>

int ft_strlen(const char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

size_t ft_strcspn(const char *s, const char *reject)
{
	int i;
	int j;
	int r;

	r = ft_strlen(s);
	i = 0;
	while (reject[i])
	{
		j = 0;
		while (s[j])
		{
			if (reject[i] == s[j] && r > j)
			{
				r = j;
				break;
			}
			j++;
		}
		i++;
	}
	return r;
}
