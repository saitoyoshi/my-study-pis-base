#include "ft.h"
#include <unistd.h>

void ft_putnbr(int n)
{
	long nb;
	nb = n;
	if (nb < 0)
	{
		write(1, "-", 1);
		ft_putnbr(nb);
	}
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	ft_putchar(nb % 10 + '0');
}
int main(void)
{
	int len;
	char *s = "hrello";

	len = ft_strlen(s);
	ft_putnbr(len);
	return 0;
}
