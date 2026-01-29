#include <stdlib.h>
#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

int cnt_upper_char(char *s)
{
	int i;
	int cnt;

	i = 0;
	cnt = 0;
	while (s[i])
	{
		if ('A' <= s[i] && s[i] <= 'Z')
		{
			cnt++;
		}
		i++;
	}
	return cnt;
}

char *camel_to_snake(char *s)
{
	char *r;
	int i;
	int j;

	r = malloc(sizeof(char) * (ft_strlen(s) + cnt_upper_char(s) + 1));
	if (r == NULL)
	{
		return NULL;
	}
	i = 0;
	j = 0;
	while (s[i])
	{
		if ('A' <= s[i] && s[i] <= 'Z')
		{
			r[j++] = '_';
			r[j++] = (s[i] + 'a' - 'A');
		}
		else
			r[j++] = s[i];
		i++;
	}
	r[j] = '\0';
	return r;
}

int main(int argc, char **argv)
{
	int i;
	char *r;

	if (argc != 2)
	{
		ft_putchar('\n');
		return 0;
	}
	r = camel_to_snake(argv[1]);
	if (r == NULL)
		return -1;
	i = 0;
	while (r[i])
	{
		ft_putchar(r[i]);
		i++;
	}
	free(r);
	ft_putchar('\n');
	return 0;
}
