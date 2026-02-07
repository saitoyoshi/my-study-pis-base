#include <stdio.h>
#include <unistd.h>

int ft_strlen(char *s)
{
	int i;
	i = 0;
	while (s[i])
		i++;
	return i;
}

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

int is_prime(int n)
{
	if (n == 1)
	{
		return 0;
	}
	if (n == 2)
	{
		return 1;
	}
	for (int i = 3; i < n; i++)
	{
		if (n % i == 0)
		{
			return 0;
		}
	}
	return 1;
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

int main(void)
{
	int n;
	n = ft_atoi("123");
	printf("%d\n", n);
	return 0;
}
