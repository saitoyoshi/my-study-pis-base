#include "do_op.h"

int do_operation(int v1, char op, int v2)
{
	int i;
	char ops[5] = {'+', '-', '*', '/', '%'};
	t_op funcs[5] = {op_add, op_sub, op_mul, op_div, op_mod};

	i = 0;
	while (i < 5)
	{
		if (op == ops[i])
		{
			return funcs[i](v1, v2);
		}
		i++;
	}
	return 0;
}

int main(int argc, char **argv)
{
	int v1;
	int v2;
	int valid_op;

	if (argc != 4)
	{
		return 0;
	}
	if (argv[2][1] != '\0')
	{
		ft_putstr("0\n");
		return 0;
	}
	v1 = ft_atoi(argv[1]);
	v2 = ft_atoi(argv[3]);
	if (argv[2][0] == '/' && v2 == 0)
	{
		ft_putstr("Stop : division by zero\n");
		return 0;
	}
	if (argv[2][0] == '%' && v2 == 0)
	{
		ft_putstr("Stop : modulo by zero\n");
		return 0;
	}
	valid_op = 0;
	if (argv[2][0] == '+' || argv[2][0] == '-' || argv[2][0] == '*' ||
		argv[2][0] == '/' || argv[2][0] == '%')
	{
		valid_op = 1;
	}
	if (valid_op == 1)
	{
		ft_putnbr(do_operation(v1, argv[2][0], v2));
		ft_putstr("\n");
	}
	else
	{
		ft_putstr("0\n");
	}
	return 0;
}
