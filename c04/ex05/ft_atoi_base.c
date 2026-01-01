int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

int ft_is_space(char c)
{
	if (c == ' ' || c == '\f'
		|| c == '\v' || c == '\n'
		|| c == '\r' || c == '\t')
		return 1;
	return 0;
}

int check_base(char *b)
{
	int i;
	int j;

	if (ft_strlen(b) <= 1)
		return 0;
	i = 0;
	while (b[i])
	{
		if (ft_is_space(b[i]) || b[i] == '+' || b[i] == '-')
			return 0;
		j = i + 1;
		while (b[j])
		{
			if (b[i] == b[j])
				return 0;
			j++;
		}
		i++;
	}
	return 1;
}

int get_index(char c, char *s)
{
	int i;

	i = 0;
	while (s[i])
	{
		if (c == s[i])
			return i;
		i++;
	}
	return -1;
}

int ft_atoi_base(char *str, char *base)
{
	int i;
	int idx;
	int r;
	int sign;

	sign = 1;
	r = 0;
	if (check_base(base) != 1)
		return 0;
	i = 0;
	while (ft_is_space(str[i]))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i])
	{
		idx = get_index(str[i], base);
		if (idx == -1)
			break ;
		r = r * ft_strlen(base) + idx;
		i++;
	}
	return r * sign;
}
