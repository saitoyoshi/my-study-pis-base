#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int ft_strcmp(char *s1, char *s2)
{
	while (*s1)
	{
		if (*s1 != *s2)
			return (*(unsigned char *)s1 - *(unsigned char *)s2);
		s1++;
		s2++;
	}
	return (*(unsigned char *)s1 - *(unsigned char *)s2);
}

int main(void)
{
	int retval1;
	int retval2;
	int retval3;

	retval1 = ft_strcmp("abc", "abc");
	retval2 = ft_strcmp("abc", "ab");
	retval3 = ft_strcmp("abc", "abcd");
	printf("abc vs abc: %d", retval1);
	printf("abc vs ab: %d", retval2);
	printf("abc vs abcd: %d", retval3);
	return 0;
}
