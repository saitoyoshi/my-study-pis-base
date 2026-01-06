#include "rush00.h"

void test(int i, int j, int x, int y)
{
	if ((i == 0 && j == 0) || (i == y - 1 && j == x - 1 && x != 1 && y != 1))
		ft_putchar('A');
	else if ((i == 0 && j == x - 1) || (i == y - 1 && j == 0))
		ft_putchar('C');
	else if (i == 0 || i == y - 1)
		ft_putchar('B');
	else if (j == 0 || j == x - 1)
		ft_putchar('B');
	else
		ft_putchar(' ');
}

void rush(int x, int y)
{
	int i;
	int j;

	i = 0;
	while (i < y)
	{
		j = 0;
		while (j < x)
		{
			test(i, j, x, y);
			j++;
		}
		ft_putchar('\n');
		i++;
	}
}
