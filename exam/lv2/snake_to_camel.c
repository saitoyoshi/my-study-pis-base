#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int ft_is_lower_alpha(char c)
{
	if ('a' <= c && c <= 'z')
	{
		return 1;
	}
	return 0;
}

void snake_to_camel(char *s)
{
	int i;
	int flag;

	i = 0;
	flag = 0;
	while (s[i])
	{
		if (s[i] == '_')
			flag = 1;
		if (ft_is_lower_alpha(s[i]) && flag)
		{
			ft_putchar(s[i] - ('a' - 'A'));
			flag = 0;
		}
		else
		{
			if (s[i] != '_')
			{
				ft_putchar(s[i]);
			}
		}
		i++;
	}
}

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		ft_putchar('\n');
		return 0;
	}
	snake_to_camel(argv[1]);
	return 0;
}
