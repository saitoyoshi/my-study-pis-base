int tenth(int n, int times)
{
	if (times == 0)
		return n;
	while (times > 0)
	{
		n *= 10;
		times--;
	}
	return n;
}
int ft_isspace(char c)
{
	if (c == '\f' || c == '\n' || c == '\r' || c == '\t' || c == '\v' || c == ' ')
	{
		return 1;
	}
	return 0;
}

void create(int *a, int num)
{
	int i;

	i = 0;
	while (num > i)
	{
		a[i] = 0;
		i++;
	}
}

int result(int *a, int n)
{
	int r;
	int i;

	i = 0;
	r = 0;
	while (n > 0)
	{
		r += tenth(a[i], n-1);
		n--;
		i++;
	}
	return r;
}

int ft_atoi(char *str)
{
	int a[11];
	int idx;
	int cnt;

	cnt = 0;
	idx = 0;
	create(a, 11);
	while (*str)
	{
		if ('0' <= *str && *str <= '9')
			a[idx++] = *str - 48;
		 else if ((ft_isspace(*str) && idx == 0) || *str == '+')
		 	;
		else if (*str == '-')
			cnt++;
		else
			break;
		str++;
	}
	if (cnt % 2 == 0)
		return result(a, idx);
	else
		return - (result(a, idx));
}
