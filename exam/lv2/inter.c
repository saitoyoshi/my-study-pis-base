#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int in(char c, char *s)
{
	int i;

	i = 0;
	while (s[i])
	{
		if (c == s[i])
			return 1;
		i++;
	}
	return 0;
}

void mk(int *a, int n)
{
	int i;

	i = 0;
	while (i < n)
	{
		a[i] = 0;
		i++;
	}
}

int main(int argc, char **argv)
{
	int i;
	int c[128];

	if (argc != 3)
	{
		ft_putchar('\n');
		return 0;
	}
	i = 0;
	mk(c, 128);
	while (argv[1][i])
	{
		if (in(argv[1][i], argv[2]))
		{
			if (c[(int)argv[1][i]] == 0)
			{
				ft_putchar(argv[1][i]);
				c[(int)argv[1][i]] = 1;
			}
		}
		i++;
	}
	ft_putchar('\n');
	return 0;
}
