char *ft_strcat(char *dest, char *src)
{
	char *dp;

	dp = dest;
	while (*dest)
	{
		dest++;
	}
	while (*src)
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return dp;
}
