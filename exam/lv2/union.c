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

int is_ok(char *s, char c, int tail)
{
	int i;

	i = 0;
	while (i < tail)
	{
		if (s[i] == c)
		{
			return 0;
		}
		i++;
	}
	return 1;
}

void ft_union(char *s1, char *s2)
{
	int i;
	int len;

	i = 0;
	len = ft_strlen(s1);
	while (s1[i])
	{
		if (is_ok(s1, s1[i], i))
		{
			ft_putchar(s1[i]);
		}
		i++;
	}
	i = 0;
	while (s2[i])
	{
		if (is_ok(s1, s2[i], len) && is_ok(s2, s2[i], i))
			ft_putchar(s2[i]);
		i++;
	}
	ft_putchar('\n');
}

int main(int argc, char **argv)
{
	if (argc != 3)
	{
		ft_putchar('\n');
		return 1;
	}
	ft_union(argv[1], argv[2]);
	return 0;
}
