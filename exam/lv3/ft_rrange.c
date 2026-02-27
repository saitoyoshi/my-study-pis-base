#include <stdlib.h>

int *ft_rrange(int start, int end)
{
	int *res;
	int len;
	int step;
	int i;

	if (end >= start)
	{
		len = end - start + 1;
		step = -1;
	}
	else
	{
		len = start - end + 1;
		step = 1;
	}
	res = malloc(sizeof(int) * len);
	if (res == (void *)0)
	{
		return (void *)0;
	}
	i = 0;
	while (i < len)
	{
		res[i] = end + (i * step);
		i++;
	}
	return res;
}
