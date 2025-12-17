#include <unistd.h>
#include <stdlib.h> // rand, srand を使うため
#include <time.h>   // time を使うため
#include <stdio.h>

void	my_putchar(char c)
{
	write(1, &c, 1);
}

void	my_putnbr(int n)
{
	long nb;

	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		my_putchar('-');
	}
	if (nb >= 10)
	{
		my_putnbr(nb / 10);
	}
	my_putchar(nb % 10 + '0');
}


void	swap(int *a, int *b)
{
	int t;

	t = *a;
	*a = *b;
	*b = t;
}
void	bubble_sort(int *arr, int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n - 1)
	{
		j = n - 1;
		while (i < j)
		{
			if (arr[j - 1] > arr[j])
			{
				swap(&arr[j - 1], &arr[j]);
			}
			j--;
		}
		i++;
	}
}

int	main(void)
{
	int a[10];

	srand((unsigned int)time(NULL));
	for (int i = 0; i < 10; i++) {
		int t = rand() % 10;
		printf("%dを追加しました\n", t);
		a[i] = t;
	}
	for (int i = 0; i < 10; i++) {
		printf("a[%d]: %d ", i, a[i]);
	}
	puts("call bubble sort");
	bubble_sort(a, 10);
	for (int i = 0; i < 10; i++) {
		printf("a[%d]: %d ", i, a[i]);
	}

	return (0);
}
