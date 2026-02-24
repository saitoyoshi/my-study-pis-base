#include <unistd.h>

void ft_foreach(int *tab, int length, void (*f)(int));

void ft_putnbr(int nb)
{
	char c;

	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	c = (nb % 10) + '0';
	write(1, &c, 1);
	write(1, "\n", 1);
}

int main(void)
{
	int tab[5] = {42, 1337, -1, 0, 2147483647};

	ft_foreach(tab, 5, &ft_putnbr);
	return (0);
}
