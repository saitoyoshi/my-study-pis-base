// Assignment name  : aff_a
// Expected files   : aff_a.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// 文字列を受け取り、その最初の文字「a」を表示し、
// その後に改行を表示するプログラムを作成してください。文字列に「a」が含まれていない場合、プログラムは単に
// 改行を出力します。引数の数が1でない場合、プログラムは
// 「a」を表示し、その後に改行を出力します。
// 例：

// $> ./aff_a "abc" | cat -e
// a$
// $> ./aff_a "dubO a POIL" | cat -e
// a$
// $> ./aff_a "zz sent le poney" | cat -e
// $
// $> ./aff_a | cat -e
// a$
#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int i;

	i = 0;
	if (argc != 2)
	{
		ft_putchar('a');
		ft_putchar('\n');
	}
	else
	{
		while (argv[1][i])
		{
			if (argv[1][i] == 'a')
			{
				ft_putchar('a');
				ft_putchar('\n');
				return 0;
			}
			i++;
		}
		ft_putchar('\n');
	}
	return 0;
}
