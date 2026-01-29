#include "rush01.h"

/*
** 1文字を標準出力に書き込む関数
** 引数:
**   c: 出力する文字
*/
void	ft_putchar(char c)
{
	write(1, &c, 1);
}

/*
** 文字列を標準出力に書き込む関数
** 引数:
**   str: 出力する文字列
*/
void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
}

/*
** 文字列の長さを返す関数
** 引数:
**   str: 対象の文字列
** 戻り値:
**   文字列の長さ
*/
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

/*
** グリッドの内容を表示する関数
** 行ごとに数値を出力し、各数値の間にはスペースを入れる。
** 行末には改行を入れる。
*/
void	print_grid(int grid[N][N])
{
	int	i;
	int	j;

	i = 0;
	while (i < N)
	{
		j = 0;
		while (j < N)
		{
			// 数値を文字に変換して出力 ('0' + 数値)
			ft_putchar(grid[i][j] + '0');
			// 最後の列でなければスペースを出力
			if (j < N - 1)
				ft_putchar(' ');
			j++;
		}
		// 行末に改行を出力
		ft_putchar('\n');
		i++;
	}
}
