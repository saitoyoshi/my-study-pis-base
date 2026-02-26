/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_file.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoshi                                       #+#  +:+       +#+ */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08                             #+#    #+#             */
/*   Updated: 2026/02/08                            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

// エラーメッセージを標準エラー出力に表示する関数
void ft_putstr_err(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
}

// ファイルの内容を読み込んで標準出力に表示する関数
int display_file(char *filename)
{
	int fd;
	int bytes_read;
	char buf[4096];

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr_err("Cannot read file.\n");
		return (1);
	}
	bytes_read = read(fd, buf, 4096);
	while (bytes_read > 0)
	{
		write(1, buf, bytes_read);
		bytes_read = read(fd, buf, 4096);
	}
	close(fd);
	return (0);
}

// メイン関数：引数のチェックとファイル表示の実行
int main(int argc, char **argv)
{
	if (argc == 1)
	{
		ft_putstr_err("File name missing.\n");
		return (1);
	}
	if (argc > 2)
	{
		ft_putstr_err("Too many arguments.\n");
		return (1);
	}
	return (display_file(argv[1]));
}
