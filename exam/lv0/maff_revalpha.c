#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(void)
{
	int i;

	i = 'z';
	while (i >= 'a')
	{
		if (i % 2 == 1)
			ft_putchar(i - ('a' - 'A'));
		else
			ft_putchar(i);
		i--;
	}
	ft_putchar('\n');
	return 0;
}
