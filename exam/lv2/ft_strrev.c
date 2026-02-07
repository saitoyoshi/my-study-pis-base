int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

char *ft_strrev(char *str)
{
	int len;
	int i;
	char t;

	len = ft_strlen(str);
	i = 0;
	while (i < len / 2)
	{
		t = str[i];
		str[i] = str[len - i - 1];
		str[len - i - 1] = t;
		i++;
	}
	return str;
}
