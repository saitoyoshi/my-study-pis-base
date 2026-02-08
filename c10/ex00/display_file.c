#include <fcntl.h>
#include <unistd.h>
// display_file
// 提出ディレクトリ : ex00/
// 提出ファイル : Makefile, およびプログラムに必要なファイル
// 許可された関数 : close, open, read, write

// - 引数が与えられない場合、以下のように表示してください:
//   File name missing.

// - 引数が複数ある場合、以下のように表示してください:
//   Too many arguments.

// - ファイルが読み込めない場合、以下のように表示してください:
//   Cannot read file.

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_putstr(char *s)
{
	int i;

	i = 0;
	while (s[i])
	{
		ft_putchar(s[i]);
		i++;
	}
}

int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

int arg_check(int n)
{
	if (n != 2)
	{
		if (n == 1)
			ft_putstr("File name missing.");
		else
			ft_putstr("Too many arguments.");
		return 1;
	}
	return 0;
}

int main(int argc, char **argv)
{
	int fd;
	int size;
	char buf[8192];

	if (arg_check(argc) == 1)
		return 1;
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		ft_putstr("Cannot read file.");
		return 1;
	}
	size = -1;
	while (size != 0)
	{
		size = read(fd, buf, 8192);
		write(1, buf, size);
	}
	close(fd);
	return 0;
}
