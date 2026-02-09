/* ************************************************************************** */
/*                                                                            */
/*   ft_cat.c - catコマンドの実装 */
/*                                                                            */
/* ************************************************************************** */

#include <errno.h>
#include <fcntl.h>
#include <libgen.h>
#include <string.h>
#include <unistd.h>

#define BUF_SIZE 4096

/*
** 標準エラー出力に文字列を出力
*/
void ft_putstr_err(char *str)
{
	int i;

	if (!str)
		return;
	i = 0;
	while (str[i])
		i++;
	write(2, str, i);
}

/*
** エラーメッセージを出力
** 形式: プログラム名: ファイル名: エラーメッセージ
*/
void print_error(char *prog, char *file)
{
	ft_putstr_err(prog);
	ft_putstr_err(": ");
	ft_putstr_err(file);
	ft_putstr_err(": ");
	ft_putstr_err(strerror(errno));
	ft_putstr_err("\n");
}

/*
** 2つの文字列を比較
*/
int ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*
** ファイルディスクリプタから読み込んで標準出力に書き出す
*/
int output_fd(int fd, char *prog, char *file)
{
	char buf[BUF_SIZE];
	int n;

	while ((n = read(fd, buf, BUF_SIZE)) > 0)
		write(1, buf, n);
	if (n == -1)
	{
		print_error(prog, file);
		return (1);
	}
	return (0);
}

/*
** ファイルを開いて内容を出力
*/
int cat_file(char *file, char *prog)
{
	int fd;
	int ret;

	fd = open(file, O_RDONLY);
	if (fd == -1)
	{
		print_error(prog, file);
		return (1);
	}
	ret = output_fd(fd, prog, file);
	close(fd);
	return (ret);
}

int main(int argc, char **argv)
{
	int i;
	int status;
	char *prog;

	prog = basename(argv[0]);
	status = 0;
	if (argc == 1)
		return (output_fd(0, prog, "stdin"));
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "-") == 0)
		{
			if (output_fd(0, prog, "stdin") != 0)
				status = 1;
		}
		else
		{
			if (cat_file(argv[i], prog) != 0)
				status = 1;
		}
		i++;
	}
	return (status);
}
