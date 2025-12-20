#include <stdio.h>
#include <string.h>

int ft_strlen(char *s)
{
	int cnt;

	cnt = 0;
	while (*s)
	{
		cnt++;
		s++;
	}
	return cnt;
}

unsigned int ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int len;

	len = ft_strlen(src);
	if (size == 0)
	{
		return len;
	}
	while (*src && size > 1)
	{
		*dest = *src;
		src++;
		dest++;
		size--;
	}
	*dest = '\0';
	return len;
}

int main(void)
{
	char s[] = "hello";
	char d[] = "ok";
	ft_strlcpy(d, s, 0);
	puts(d);
	ft_strlcpy(d, s, 1);
	puts(d);
	ft_strlcpy(d, s, 3);
	puts(d);
	ft_strlcpy(d, s, 7);
	puts(d);
	return 0;
}
