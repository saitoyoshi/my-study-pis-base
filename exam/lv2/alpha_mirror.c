#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int is_upper(char c)
{
	if ('A' <= c && c <= 'Z')
		return 1;
	return 0;
}

int is_lower(char c)
{
	if ('a' <= c && c <= 'z')
		return 1;
	return 0;
}

void ft_lower_convert(char c)
{
	ft_putchar(219 - c);
}

void ft_upper_convert(char c)
{
	ft_putchar(155 - c);
}

int main(int argc, char **argv)
{
	int i;

	if (argc != 2)
	{
		ft_putchar('\n');
		return 1;
	}
	i = 0;
	while (argv[1][i])
	{
		if (is_upper(argv[1][i])) {
			ft_upper_convert(argv[1][i]);
		} else if (is_lower(argv[1][i])) {
			ft_lower_convert(argv[1][i]);
		} else {
			ft_putchar(argv[1][i]);
		}
		i++;
	}
	ft_putchar('\n');
	return 0;
}
