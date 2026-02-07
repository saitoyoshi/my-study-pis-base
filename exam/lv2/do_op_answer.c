/*
** do_op 模範解答
** 3つの引数を受け取り、算術演算を実行するプログラム
*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
	int a;
	int b;

	if (argc != 4)
	{
		printf("\n");
		return (0);
	}
	a = atoi(argv[1]);
	b = atoi(argv[3]);
	if (argv[2][0] == '+')
		printf("%d\n", a + b);
	else if (argv[2][0] == '-')
		printf("%d\n", a - b);
	else if (argv[2][0] == '*')
		printf("%d\n", a * b);
	else if (argv[2][0] == '/')
		printf("%d\n", a / b);
	else if (argv[2][0] == '%')
		printf("%d\n", a % b);
	return (0);
}
