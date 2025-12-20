/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoshi <yoshi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 18:06:13 by yoshi             #+#    #+#             */
/*   Updated: 2025/12/20 22:00:12 by yoshi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>
#include "functions.h"

char	*ft_strcapitalize(char *str)
{
	int	delimiter_flag;
	char	*p;

	p = str;
	delimiter_flag = 1;
	while (*str)
	{
		if (ft_is_alnum(*str))
		{
			if (delimiter_flag == 1 && ft_is_lowercase(*str))
				*str -= 32;
			else if (delimiter_flag == 0 && ft_is_uppercase(*str))
				*str += 32;
			delimiter_flag = 0;
		}
		else
			delimiter_flag = 1;
		str++;
	}
	return (p);
}

int main(void)
{
	char s[255];

	strcpy(s, "salut, comment tu vas? 42mots quarante-deux;");
	ft_strcapitalize(s);
	puts(s);
	return 0;
}
