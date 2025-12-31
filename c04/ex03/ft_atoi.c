int ft_isspace(char c)
{
	if (c == '\f' || c == '\n' || c == '\r' || c == '\t' || c == '\v' || c == ' ')
	{
		return 1;
	}
	return 0;
}

int ft_atoi(char *str)
{
	int cnt;
	int r;

	r = 0;
	cnt = 0;
	while (ft_isspace(*str))
		str++;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			cnt++;
		str++;
	}
	while ('0' <= *str && *str <= '9')
	{
		r *= 10;
		r += *str - 48;
		str++;
	}
	if (cnt % 2 == 0)
		return r;
	else
		return -r;
}
