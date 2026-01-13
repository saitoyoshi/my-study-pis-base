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
	return 1;
}
