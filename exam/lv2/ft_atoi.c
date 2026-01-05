int ft_isspace(char c)
{
	if (c == ' ' || c == '\f' || c == '\v' || c == '\n'
		|| c == '\t' || c == '\r')
	{
		return 1;
	}
	return 0;
}

int	ft_atoi(const char *str)
{
	int i;
	int r;
	int sign;

	r = 0;
	sign = 1;
	i = 0;
	while (ft_isspace(str[i]))
		i++;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (str[i] == '+')
		i++;
	while ('0' <= str[i] && str[i] <= '9')
	{
		r = 10 * r + (str[i] - '0');
		i++;
	}
	return r * sign;
}
