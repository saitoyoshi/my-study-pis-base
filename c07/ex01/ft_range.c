#include <stdlib.h>

int *ft_range(int min, int max)
{
	int size;
	int *a;
	int i;

	size = max - min;
	if (min >= max)
		return NULL;
	a = malloc(size * sizeof(int));
	i = 0;
	if (a == NULL)
		return NULL;
	while (min < max)
	{
		a[i] = min;
		i++;
		min++;
	}
	return a;
}
