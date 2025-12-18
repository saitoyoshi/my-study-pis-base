/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoshi <yoshi@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 16:10:13 by yoshi             #+#    #+#             */
/*   Updated: 2025/12/18 16:45:39 by yoshi            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
/* 標準Cライブラリの `strcpy` 関数の動作を再現してください。 ヒント: `man strcpy` で動作を確認できます。*/
char	*ft_strcpy(char *dest, char *src)
{
	char	*dp;

	dp = dest;
	while (*src != '\0')
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return (dp);
}

int	main(void)
{
	char	s[12];
	char	d[12];

	ft_strcpy(s, "hello");
	ft_strcpy(d, s);
	printf("%s", d);
	return (0);
}
