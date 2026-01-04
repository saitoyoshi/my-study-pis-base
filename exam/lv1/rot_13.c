#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int i;

	i = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			if (('n' <= argv[1][i] && argv[1][i] <= 'z')
			|| ('N' <= argv[1][i] && argv[1][i] <= 'Z'))
				argv[1][i] -= 13;
			else if (('a' <= argv[1][i] && argv[1][i] <= 'm')
			|| ('A' <= argv[1][i] && argv[1][i] <= 'M'))
				argv[1][i] += 13;
			ft_putchar(argv[1][i]);
			i++;
		}
	}
	ft_putchar('\n');
	return 0;
}
