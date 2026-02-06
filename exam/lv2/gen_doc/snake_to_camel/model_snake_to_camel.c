#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void snake_to_camel(char *s)
{
	int i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == '_')
		{
			i++;
			if (s[i] >= 'a' && s[i] <= 'z')
				ft_putchar(s[i] - 32);
			else if (s[i] !=
					 '\0') // _ の後に文字がない、あるいは小文字以外の場合のケア
				ft_putchar(s[i]);
		}
		else
		{
			ft_putchar(s[i]);
		}
		if (s[i] != '\0') // i++ した後のチェックのため
			i++;
	}
}

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		ft_putchar('\n');
		return (0);
	}
	snake_to_camel(argv[1]);
	ft_putchar('\n');
	return (0);
}
