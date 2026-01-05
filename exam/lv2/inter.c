#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int i;
	int j;
	int c[128];
	char curc;

	if (argc != 3)
	{
		ft_putchar('\n');
		return 0;
	}
	i = 0;
	while (i < 128)
	{
		c[i] = 0;
		i++;
	}
	i = 0;
	while (argv[1][i])
	{
		curc = argv[1][i];
		j = 0;
		while (argv[2][j])
		{
			if (curc == argv[2][j] && c[(int)curc] == 0)
			{
				ft_putchar(curc);
				c[(int)curc] = 1;
				break ;
			}
			j++;
		}
		i++;
	}
	ft_putchar('\n');
}
