char *ft_strstr(char *str, char *to_find)
{
	int j;

	if (*to_find == '\0')
		return str;
	while (*str)
	{
		j = 0;
		while (to_find[j] != '\0' && to_find[j] == str[j])
		{
			j++;
		}
		if (to_find[j] == '\0')
			return str;
		str++;
	}
	return ((void *) 0);
}
