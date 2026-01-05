#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int i;

	if (argc != 2)
	{
		ft_putchar('\n');
		return 0;
	}
	i = 0;
	while (argv[1][i])
	{
		if ('a' <= argv[1][i] && argv[1][i] <= 'y')
			argv[1][i] += 1;
		else if ('A' <= argv[1][i] && argv[1][i] <= 'Y')
			argv[1][i] += 1;
		else if (argv[1][i] == 'z' || argv[1][i] == 'Z')
			argv[1][i] -= ('z' - 'a');
		ft_putchar(argv[1][i]);
		i++;
	}
	ft_putchar('\n');
	return 0;
}
