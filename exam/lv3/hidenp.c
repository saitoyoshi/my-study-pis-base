#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int i, j;

	if (argc == 3)
	{
		i = 0;
		j = 0;
		while (argv[1][i] != '\0' && argv[2][j] != '\0')
		{
			if (argv[1][i] == argv[2][j])
			{
				i++;
			}
			j++;
		}
		if (argv[1][i] == '\0')
		{
			ft_putchar('1');
		}
		else
		{
			ft_putchar('0');
		}
	}
	ft_putchar('\n');
	return 0;
}
