#include "rush01.h"

/*
** バックトラック法によるソルバー
** grid: 4x4の盤面
** entry: 入力された16個の視点制約
** pos: 現在着目しているマスの位置 (0〜15)
**
** 戻り値: 解が見つかれば1、見つからなければ0
*/
int	solve(int grid[N][N], int entry[16], int pos)
{
	int	size;

	// 全てのマス(0〜15)が埋まった場合、解が見つかったとみなす
	if (pos == N * N)
		return (1);

	size = 1;
	while (size <= N)
	{
		// 仮に数値を置いてみる
		grid[pos / N][pos % N] = size;

		// 制約チェック
		// 1. 重複がないか
		// 2. 視点(Up/Down/Left/Right)の制約を満たしているか
		// ※視点制約は行や列が完成したタイミングでのみチェックされる実装になっている
		if (check_double(grid, pos, size) == 0 &&
			check_col_up(grid, pos, entry) == 0 &&
			check_col_down(grid, pos, entry) == 0 &&
			check_row_left(grid, pos, entry) == 0 &&
			check_row_right(grid, pos, entry) == 0)
		{
			// 次のマスへ進む
			if (solve(grid, entry, pos + 1) == 1)
				return (1);
		}

		// ダメだった場合は値をリセットして次の数値を試す
		grid[pos / N][pos % N] = 0;
		size++;
	}
	return (0);
}
