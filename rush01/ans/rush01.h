#ifndef RUSH01_H
# define RUSH01_H

# include <unistd.h>
# include <stdlib.h>

/*
** グリッドのサイズ
*/
# define N 4

/*
** 関数のプロトタイプ宣言
*/

/* main.c */
// メインのエントリーポイント

/* utils.c */
void	ft_putchar(char c);
void	ft_putstr(char *str);
int		ft_strlen(char *str);
void	ft_putnbr(int nb);
void	print_grid(int grid[N][N]);

/* check.c */
int		check_double(int grid[N][N], int pos, int num);
int		check_col_up(int grid[N][N], int pos, int entry[16]);
int		check_col_down(int grid[N][N], int pos, int entry[16]);
int		check_row_left(int grid[N][N], int pos, int entry[16]);
int		check_row_right(int grid[N][N], int pos, int entry[16]);

/* solve.c */
int		solve(int grid[N][N], int entry[16], int pos);

#endif
