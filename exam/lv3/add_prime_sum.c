#include <stdio.h>
#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_putnbr(int n)
{
	long nb;
	nb = n;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
		ft_putnbr(nb);
	}
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	ft_putchar(nb % 10 + '0');
}

int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

int ft_atoi(char *s)
{
	int i;
	int len;
	int r;

	i = 0;
	r = 0;
	len = ft_strlen(s);
	while (i < len)
	{
		r += s[i] - '0';
		if (i != len - 1)
			r *= 10;
		i++;
	}
	return r;
}

int is_arg_ok(char *s)
{
	int i;

	i = 0;
	while (s[i])
	{
		if (!('0' <= s[i] && s[i] <= '9'))
			return 0;
		i++;
	}
	return 1;
}

int is_prime(int n)
{
	int i;

	i = 2;
	if (n == 1)
		return 0;
	if (n == 2)
		return 1;
	while (i * i <= n)
	{
		if (n % i == 0)
			return 0;
		i++;
	}
	return 1;
}

int main(int argc, char **argv)
{
	int n;
	int i;
	int r;
	if (argc != 2 || is_arg_ok(argv[1]) == 0)
	{
		ft_putnbr(0);
		write(1, "\n", 1);
		return 0;
	}
	n = ft_atoi(argv[1]);
	i = 0;
	r = 0;
	while (i <= n)
	{
		if (is_prime(i))
			r += i;
		i++;
	}
	ft_putnbr(r);
	write(1, "\n", 1);
	return 0;
}
