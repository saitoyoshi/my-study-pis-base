/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoshi <yoshi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 18:41:25 by yoshi             #+#    #+#             */
/*   Updated: 2025/12/16 18:49:10 by yoshi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int n)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = - nb;
	}
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	ft_putchar(nb % 10 + '0');
}

void	ft_swap(int *a, int *b)
{
	int	t;

	t = *a;
	*a = *b;
	*b = t;
}

int	main(void)
{
	int	a;
	int	b;

	a = 10;
	b = 50;
	ft_swap(&a, &b);
	ft_putchar('a');
	ft_putchar(':');
	ft_putchar(' ');
	ft_putnbr(a);
	ft_putchar(' ');
	ft_putchar('b');
	ft_putchar(':');
	ft_putchar(' ');
	ft_putnbr(b);
}
