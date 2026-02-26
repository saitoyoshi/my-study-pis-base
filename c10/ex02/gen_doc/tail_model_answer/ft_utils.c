#include "ft_tail.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

void	ft_putstr(char *str)
{
	int	len;

	len = ft_strlen(str);
	write(1, str, len);
}

void	ft_putstr_err(char *str)
{
	int	len;

	len = ft_strlen(str);
	write(2, str, len);
}

void	ft_putendl_err(char *str)
{
	ft_putstr_err(str);
	write(2, "\n", 1);
}

int	ft_atoi_simple(char *str)
{
	int	result;
	int	i;

	i = 0;
	result = 0;
	while ('0' <= str[i] && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result);
}
