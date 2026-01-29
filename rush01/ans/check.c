#include "rush01.h"

/*
** 重複チェック
** 指定された数値(num)が、現在の行(row)または列(col)に既に存在するかを確認する。
** 重複がある場合は 1 を返し、なければ 0 を返す。
*/
int	check_double(int grid[N][N], int pos, int num)
{
	int	row;
	int	col;
	int	i;

	row = pos / N;
	col = pos % N;
	i = 0;
	// 行のチェック
	while (i < col) // 現在の列より前だけチェックすれば良い（バックトラックの進行方向によるが、念のため全チェックでも可、だが未充填は0なので無視される）
	{
		if (grid[row][i] == num)
			return (1);
		i++;
	}
	// 列のチェック
	i = 0;
	while (i < row) // 現在の行より前だけチェック
	{
		if (grid[i][col] == num)
			return (1);
		i++;
	}
	return (0);
}

/*
** 上からの視点チェック (Col Up)
** 列が埋まった時点(row == 3)で呼び出される想定。
** 見える箱の数をカウントし、入力値(entry)と比較する。
*/
int	check_col_up(int grid[N][N], int pos, int entry[16])
{
	int	row;
	int	col;
	int	i;
	int	max;
	int	count;

	row = pos / N;
	col = pos % N;
	if (row < 3) // 最後の行でなければチェックしない（まだ判定できないためOKとする）
		return (0);

	i = 0;
	max = 0;
	count = 0;
	while (i < N)
	{
		if (grid[i][col] > max)
		{
			max = grid[i][col];
			count++;
		}
		i++;
	}
	if (count != entry[col])
		return (1); // 不正
	return (0);
}

/*
** 下からの視点チェック (Col Down)
** 列が埋まった時点で呼び出す。
*/
int	check_col_down(int grid[N][N], int pos, int entry[16])
{
	int	row;
	int	col;
	int	i;
	int	max;
	int	count;

	row = pos / N;
	col = pos % N;
	if (row < 3)
		return (0);

	i = N - 1;
	max = 0;
	count = 0;
	while (i >= 0)
	{
		if (grid[i][col] > max)
		{
			max = grid[i][col];
			count++;
		}
		i--;
	}
	if (count != entry[4 + col]) // entryの 4-7 番目が Col Down
		return (1);
	return (0);
}

/*
** 左からの視点チェック (Row Left)
** 行が埋まった時点(col == 3)で呼び出す。
*/
int	check_row_left(int grid[N][N], int pos, int entry[16])
{
	int	row;
	int	col;
	int	i;
	int	max;
	int	count;

	row = pos / N;
	col = pos % N;
	if (col < 3)
		return (0);

	i = 0;
	max = 0;
	count = 0;
	while (i < N)
	{
		if (grid[row][i] > max)
		{
			max = grid[row][i];
			count++;
		}
		i++;
	}
	if (count != entry[8 + row]) // entryの 8-11 番目が Row Left
		return (1);
	return (0);
}

/*
** 右からの視点チェック (Row Right)
** 行が埋まった時点で呼び出す。
*/
int	check_row_right(int grid[N][N], int pos, int entry[16])
{
	int	row;
	int	col;
	int	i;
	int	max;
	int	count;

	row = pos / N;
	col = pos % N;
	if (col < 3)
		return (0);

	i = N - 1;
	max = 0;
	count = 0;
	while (i >= 0)
	{
		if (grid[row][i] > max)
		{
			max = grid[row][i];
			count++;
		}
		i--;
	}
	if (count != entry[12 + row]) // entryの 12-15 番目が Row Right
		return (1);
	return (0);
}
