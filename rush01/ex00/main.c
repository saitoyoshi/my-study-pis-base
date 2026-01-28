int ft_strlen(char *s);
void ft_putchar(char c);
void ft_putstr(char *s);

// 視点チェック関数: 配列(arr)を前から見て、見えるビルの数が(expected)と一致するか？
int check_view(int *arr, int expected)
{
	// ここにコードを書いてください
	// 1. 変数を準備する (i, max, count)
	// 2. 配列の最初から最後までループする
	//    - もし 現在のビル(arr[i]) が 今までの最大(max) より大きければ：
	//      - max を更新する
	//      - count を増やす
	// 3. ループ終了後、count が expected と同じなら 1、違えば 0 を返す
	int i;
	int max_height;
	int visible_count;

	max_height = 0;
	visible_count = 0;
	i = 0;
	while (i < 4)
	{
		if (arr[i] > max_height)
		{
			max_height = arr[i];
			visible_count++;
		}
		i++;
	}
	return (visible_count == expected);
}

// 逆視点チェック関数: 配列(arr)を後ろから見て、見えるビルの数が(expected)と一致するか？
int check_view_rev(int *arr, int expected)
{
	// ここにコードを書いてください
	// check_view とほぼ同じだが、ループを後ろ(index 3)から前(index 0)に向かって回す
	int i;
	int max_height;
	int visible_count;

	max_height = 0;
	visible_count = 0;
	i = 3;
	while (i >= 0)
	{
		if (arr[i] > max_height)
		{
			max_height = arr[i];
			visible_count++;
		}
		i--;
	}
	return (visible_count == expected);
}

// Map definition converted to int
int g_map[4][4] = {
	{0, 0, 0, 0},
	{0, 0, 0, 0},
	{0, 0, 0, 0},
	{0, 0, 0, 0}
};

int g_constraints[16];

// 制約チェック関数: 現在のマス(row, col)が埋まったタイミングで、行や列の制約を満たしているか確認する
int check_constraints(int row, int col)
{
	int line[4];
	int i;

	// 行(Row)のチェック: その行がすべて埋まった時 (col == 3) に行う
	if (col == 3)
	{
		// 1. 現在の行(g_map[row])の値を line 配列にコピーする
		//    g_map が int になったので、そのまま代入できます
		i = 0;
		while (i < 4)
		{
			line[i] = g_map[row][i];
			i++;
		}

		if (check_view(line, g_constraints[8 + row]) == 0)
			return 0;
		if (check_view_rev(line, g_constraints[12 + row]) == 0)
			return 0;
	}

	// 列(Col)のチェック: その列がすべて埋まった時 (row == 3) に行う
	if (row == 3)
	{
		// 1. 現在の列(g_map[i][col])の値を line 配列にコピーする
		i = 0;
		while (i < 4)
		{
			line[i] = g_map[i][col];
			i++;
		}
		if (check_view(line, g_constraints[col]) == 0)
			return 0;
		if (check_view_rev(line, g_constraints[4 + col]) == 0)
			return 0;
	}

	return 1;
}

int is_arg_ok(int argc, char **argv)
{
	int i;

	if (argc != 2)
		return 0;
	if (ft_strlen(argv[1]) != 31)
		return 0;
	i = 0;
	while (argv[1][i])
	{
		if (i % 2 == 0)
		{
			if (!('1' <= argv[1][i] && argv[1][i] <= '4'))
				return 0;
		}
		if (i % 2 == 1)
		{
			if (argv[1][i] != ' ')
				return 0;
		}
		i++;
	}
	return 1;
}

void disp_map(int tab[4][4])
{
	int i;
	int j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			ft_putchar(tab[i][j] + '0'); // Convert int to char for display
			if (j != 3)
				ft_putchar(' ');
			else
				ft_putchar('\n');
			j++;
		}
		i++;
	}
}

int is_ok(int row, int col, int num)
{
	int i;

	i = 0;
	while (i < 4)
	{
		if (g_map[i][col] == num)
			return 0;
		if (g_map[row][i] == num)
			return 0;
		i++;
	}
	return 1;
}

int solve(int row, int col)
{
	int i;

	i = 1;
	if (row == 4)
		return 1;
	if (col == 4)
		return solve(row + 1, 0);
	if (g_map[row][col] != 0)
	{
		return solve(row, col + 1);
	}
	while (i <= 4)
	{
		if (is_ok(row, col, i))
		{
			g_map[row][col] = i;

			// 数字を置いた後、ここに追加:
			// もし check_constraints(row, col) が OK (1) ならば：
			//    さらに奥の再帰 (solve) を呼び出す
			//      もし solve が成功(1)なら、1を返す

			if (check_constraints(row, col) == 1)
			{
				if (solve(row, col + 1) == 1)
					return 1;
			}

			g_map[row][col] = 0; // バックトラック（元に戻す）
		}
		i++;
	}
	return 0;
}

int main(int argc, char **argv)
{
	int i;
	int j;

	if (is_arg_ok(argc, argv) != 1)
	{
		ft_putstr("Error\n");
		return 1;
	}
	i = 0;
	j = 0;
	while (argv[1][i])
	{
		if (argv[1][i] != ' ')
		{
			g_constraints[j] = argv[1][i] - '0';
			j++;
		}
		i++;
	}

	// ここにコードを書いてください: 引数のパース処理
	// 1. カウンタ変数(i, j)を用意・初期化する
	// 2. argv[1] の文字列を先頭から最後までループする
	//    - もし文字が '1' 以上 '4' 以下なら：
	//      - その文字を数値に変換して g_constraints[j] に入れる
	//      - j を増やす
	// 3. (ヒント: 文字 '1' を数値 1 にするには、'1' - '0' を計算します)

	if (solve(0,0) == 1)
		disp_map(g_map);
	else
		ft_putstr("Error\n");
	return 0;
}
