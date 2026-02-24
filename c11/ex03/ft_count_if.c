// 関数 ft_count_if(char **tab, int length, int(*f)(char*)) を定義する (戻り値は
// int)
int ft_count_if(char **tab, int length, int (*f)(char *))
{
	int i;
	int count;

	i = 0;
	count = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
		{
			count++;
		}
		i++;
	}
	return count;
}
