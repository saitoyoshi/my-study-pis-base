#include <stdlib.h>

int ft_ultimate_range(int **range, int min, int max)
{
	int size;
	int i;
	int *tab;

	if (min >= max)
	{
		*range = NULL;
		return 0;
	}
	i = 0;
	size = max - min;
	*range = (int *)malloc(size * sizeof(int));
	if (*range == NULL)
		return -1;
	tab = *range;
	while (min < max)
	{
		tab[i] = min;
		i++;
		min++;
	}
	return size;
}
