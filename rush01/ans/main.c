#include "rush01.h"

/*
** 入力文字列を検証し、配列に格納する関数
** str: コマンドライン引数で与えられた文字列
** entry: 格納先の配列
** 戻り値: 成功なら1、失敗(フォーマットエラー)なら0
*/
int	ft_atoi_bd(char *str, int entry[16])
{
	int	i;
	int	j;

	// 文字列長が31でなければエラー ("N N ... N" の形式は数字16個+スペース15個 = 31文字)
	if (ft_strlen(str) != 31)
		return (0);

	i = 0;
	j = 0;
	while (str[i])
	{
		// 偶数インデックスは数字('1'〜'4')であることを確認
		if (i % 2 == 0)
		{
			if (str[i] >= '1' && str[i] <= '4')
				entry[j++] = str[i] - '0';
			else
				return (0);
		}
		// 奇数インデックスはスペースであることを確認
		else
		{
			if (str[i] != ' ')
				return (0);
		}
		i++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int	grid[N][N];
	int	entry[16];
	int	i;
	int	j;

	// グリッドの初期化 (0で埋める)
	i = 0;
	while (i < N)
	{
		j = 0;
		while (j < N)
		{
			grid[i][j] = 0;
			j++;
		}
		i++;
	}

	// 引数チェックとパース
	// 引数が2つ(プログラム名 + 引数1つ)でない場合、またはパースに失敗した場合はエラー
	if (argc != 2 || ft_atoi_bd(argv[1], entry) == 0)
	{
		ft_putstr("Error\n");
		return (0);
	}

	// ソルバーの実行
	if (solve(grid, entry, 0) == 1)
	{
		print_grid(grid);
	}
	else
	{
		ft_putstr("Error\n");
	}
	return (0);
}
