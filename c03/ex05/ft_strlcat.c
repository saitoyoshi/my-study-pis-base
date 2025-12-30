unsigned int ft_strlen(char *s)
{
	unsigned int i;

	i = 0;
	while (*s)
	{
		i++;
		s++;
	}
	return i;
}

unsigned int ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int dest_len;
	unsigned int src_len;
	unsigned int cnt;

	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	if (dest_len >= size)
		return src_len + size;
	cnt = size - dest_len - 1;
	while (*dest)
		dest++;
	while (cnt > 0 && *src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
		cnt--;
	}
	*dest = '\0';
	return dest_len + src_len;
}
