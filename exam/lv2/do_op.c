#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int calc(int a, int b, char *op)
{
	if (*op == '+')
		return a + b;
	else if (*op == '-')
		return a - b;
	else if (*op == '*')
		return a * b;
	else if (*op == '/')
		return a / b;
	else if (*op == '%')
		return a % b;
	else
		return 0;
}

int main(int argc, char **argv)
{
	int first;
	int third;

	if (argc != 4)
	{
		ft_putchar('\n');
		return 0;
	}
	first = atoi(argv[1]);
	third = atoi(argv[3]);
	printf("%d\n", calc(first, third, argv[2]));
	return 0;
}
