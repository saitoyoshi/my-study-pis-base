#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int i;
	int idx;

	i = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			if ('a' <= argv[1][i] && argv[1][i] <= 'z')
				idx = argv[1][i] - 'a' + 1;
			else if ('A' <= argv[1][i] && argv[1][i] <= 'Z')
				idx = argv[1][i] - 'A' + 1;
			else
				idx = 1;
			while (idx > 0)
			{
				ft_putchar(argv[1][i]);
				idx--;
			}
			i++;
		}
	}
	ft_putchar('\n');
	return 0;
}
