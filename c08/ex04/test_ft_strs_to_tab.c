/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strs_to_tab.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antigravity <antigravity@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 17:05:00 by antigravity       #+#    #+#             */
/*   Updated: 2026/01/16 17:05:00 by antigravity      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdio.h>

struct s_stock_str *ft_strs_to_tab(int ac, char **av);

int main(int argc, char **argv)
{
	t_stock_str *tab;
	int i;

	tab = ft_strs_to_tab(argc, argv);
	if (tab == NULL)
	{
		printf("Error: ft_strs_to_tab returned NULL\n");
		return (1);
	}

	i = 0;
	while (tab[i].str != 0)
	{
		printf("Index [%d]: size = %d, str = %p (%s), copy = %p (%s)\n", i,
			   tab[i].size, tab[i].str, tab[i].str, tab[i].copy, tab[i].copy);
		i++;
	}
	/* Check terminator */
	printf("Index [%d]: size = %d, str = %p, copy = %p\n", i, tab[i].size,
		   tab[i].str, tab[i].copy);

	return (0);
}
