#include <stdio.h>
#include <stdlib.h>

int *ft_map(int *tab, int length, int (*f)(int));

int double_val(int val)
{
	return (val * 2);
}

int main(void)
{
	int tab[5] = {1, 2, 3, 4, 5};
	int *res;
	int i;

	res = ft_map(tab, 5, &double_val);
	if (!res)
	{
		printf("Error: malloc failed\n");
		return (1);
	}
	i = 0;
	while (i < 5)
	{
		printf("Original: %d -> Mapped: %d\n", tab[i], res[i]);
		i++;
	}
	free(res);
	return (0);
}
