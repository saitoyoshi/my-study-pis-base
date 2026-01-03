#include <stdio.h>
#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int ft_abs(int a, int b)
{
	if (a > b)
		return a - b;
	if (a < b)
		return b - a;
	return 0;
}

int is_safe(int *board, int col, int row)
{
	int i;

	i = 0;
	while (i <= col - 1)
	{
		if (board[i] == row)
			return 0;
		if (ft_abs(col, i) == ft_abs(board[i], row))
			return 0;
		i++;
	}
	return 1;
}

void solve(int *board, int col, int *count)
{
	int i;

	i = 0;
	if (col == 10)
	{
		while (i <= 9)
		{
			ft_putchar(board[i] + '0');
			i++;
		}
		ft_putchar('\n');
		*count = *count + 1;
		return ;
	}
	while (i <= 9)
	{
		if (is_safe(board, col, i))
		{
			board[col] = i;
			solve(board, col + 1, count);
		}
		i++;
	}
}

int ft_ten_queens_puzzle(void)
{
	int board[10];
	int i;
	int count;

	i = 0;
	count = 0;
	while (i <= 9)
	{
		board[i] = 0;
		i++;
	}
	solve(board, 0, &count);
	return count;
}

// int main(void)
// {
// 	int r;

// 	r = ft_ten_queens_puzzle();
// 	fflush(stdout);
// 	printf("%d\n", r);
// 	return 0;
// }
