/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_show_tab.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antigravity <antigravity@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 17:30:00 by antigravity       #+#    #+#             */
/*   Updated: 2026/01/16 17:30:00 by antigravity      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
** テストコード: ft_show_tab
**
** このファイルは ft_show_tab の動作確認用です。
** ft_strs_to_tab を使ってテストデータを作成し、ft_show_tab を呼び出します。
**
** 使い方:
**   cc -Wall -Wextra -Werror test_ft_show_tab.c ft_show_tab.c \
**       ../ex04/ft_strs_to_tab.c -o test_show
**   ./test_show "hello" "world" "42"
*/

#include "ft_stock_str.h"

/* ex04 の関数をプロトタイプ宣言 */
struct s_stock_str *ft_strs_to_tab(int ac, char **av);

/* テスト対象の関数 */
void ft_show_tab(struct s_stock_str *par);

int main(int argc, char **argv)
{
	t_stock_str *tab;

	/* ex04 の ft_strs_to_tab を使ってテストデータを作成 */
	tab = ft_strs_to_tab(argc, argv);
	if (tab == (void *)0)
		return (1);

	/* ft_show_tab を呼び出して出力を確認 */
	ft_show_tab(tab);

	return (0);
}
