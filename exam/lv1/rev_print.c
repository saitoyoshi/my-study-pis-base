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
	{
		i++;
	}
	return i;
}

int main(int argc, char **argv)
{
	int last_idx;

	if (argc != 2)
	{
		ft_putchar('\n');
		return 0;
	}
	last_idx = ft_strlen(argv[1]) - 1;
	while (last_idx >= 0)
	{
		ft_putchar(argv[1][last_idx]);
		last_idx--;
	}
	ft_putchar('\n');

}
