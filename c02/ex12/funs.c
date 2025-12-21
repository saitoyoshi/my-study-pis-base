#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_puthex(unsigned char c)
{
	char upper;
	char lower;

	upper = c / 16;
	if (upper >= 10)
	{
		upper = upper - 10 + 'a';
	}
	else
	{
		upper = upper + '0';
	}
	lower = c % 16;
	if (lower <= 9)
	{
		lower = lower + '0';
	}
	else
	{
		lower = lower - 10 + 'a';
	}
	ft_putchar(upper);
	ft_putchar(lower);
}

void ft_print_addr(unsigned long n)
{
	char buf[16];
	int i;
	char *base;

	base = "0123456789abcdef";
	i = 0;
	while (i < 16)
	{
		buf[i] = '0';
		i++;
	}
	i = 0;
	while (i < 16)
	{
		buf[15 - i] = base[n % 16];
		n /= 16;
		i++;
	}
	i = 0;
	while (i < 16)
	{
		ft_putchar(buf[i]);
		i++;
	}
}

void ft_putprintable(char c)
{
	if (32 <= c && c <= 126)
	{
		ft_putchar(c);
	}
	else
	{
		ft_putchar('.');
	}
}
