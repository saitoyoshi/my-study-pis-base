#include <limits.h>

int max(int* tab, unsigned int len)
{
	unsigned int i;
	int max;

	if (len == 0)
	{
		return 0;
	}
	max = INT_MIN;
	i = 0;
	while (i < len)
	{
		if (max < tab[i])
		{
			max = tab[i];
		}
		i++;
	}
	return max;
}
