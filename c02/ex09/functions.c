int	ft_is_lowercase(char c)
{
	if ('a' <= c && c <= 'z')
	{
		return (1);
	}
	return (0);
}

int ft_is_uppercase(char c)
{
	if ('A' <= c && c <= 'Z')
	{
		return 1;
	}
	return 0;
}

int ft_is_alfabet(char c)
{
	if (ft_is_lowercase(c) || ft_is_uppercase(c))
	{
		return 1;
	}
	return 0;
}

int	ft_is_num(char c)
{
	if ('0' <= c && c <= '9')
	{
		return 1;
	}
	return 0;
}

int ft_is_alnum(char c)
{
	if (ft_is_num(c) || ft_is_alfabet(c))
	{
		return 1;
	}
	return 0;
}
