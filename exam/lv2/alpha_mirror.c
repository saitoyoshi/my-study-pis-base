#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void alpha_mirror(char c)
{
	if ('A' <= c && c <= 'Z')
	{
		ft_putchar(155 - c);
	}
	else if ('a' <= c && c <= 'z')
	{
		ft_putchar(219 - c);
	}
	else
		ft_putchar(c);
}

int main(int argc, char **argv)
{
	int i;

	if (argc != 2)
	{
		ft_putchar('\n');
		return 1;
	}
	i = 0;
	while (argv[1][i])
	{
		alpha_mirror(argv[1][i]);
		i++;
	}
	ft_putchar('\n');
	return 0;
}
