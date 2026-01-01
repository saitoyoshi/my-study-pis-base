#include <unistd.h>

int ft_strlen(char *s)
{
	int cnt;
	int i;

	i = 0;
	cnt = 0;
	while (s[i])
	{
		cnt++;
		i++;
	}
	return cnt;
}
int check_base(char *base)
{
	char c;
	int i;
	int j;

	i = 0;
	if (ft_strlen(base) <= 1)
		return 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return 0;
		i++;
	}
	i = 0;
	while (base[i])
	{
		c = base[i];
		j = i + 1;
		while (base[j])
		{
			if (base[j] == c)
				return 0;
			j++;
		}
		i++;
	}
	return 1;
}

void ft_putchar(char c)
{
	write(1, &c, 1);
}
void ft_putnbr_base(int nbr, char *base)
{
	long n;
	int blen;

	if (check_base(base) == 0)
		return ;
	n = nbr;
	blen = ft_strlen(base);
	if (n < 0)
	{
		ft_putchar('-');
		n = -n;
	}
	if (n >= blen)
		ft_putnbr_base(n / blen, base);
	ft_putchar(base[n % blen]);
}
