#include <limits.h>

int ft_is_prime(int n)
{
	int i;

	if (n <= 1)
		return 0;
	i = 2;
	while (i <= n / i)
	{
		if (n % i == 0)
			return 0;
		i++;
	}
	return 1;
}

int ft_find_next_prime(int nb)
{
	if (nb <= 2)
		return 2;
	while (nb < INT_MAX && !ft_is_prime(nb))
		nb++;
	return nb;
}
