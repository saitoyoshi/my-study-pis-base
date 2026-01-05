#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int ft_strlen(char *s)
{
	int i;

	i = 0;
	while (s[i])
		i++;
	return i;
}

int ft_is_space(char c)
{
	if (c == ' ' || c == '\n' || c == '\f'
		|| c == '\v' || c == '\r' || c == '\t')
	{
		return 1;
	}
	return 0;
}

int main(int argc, char **argv)
{
	int end;
	int start;

	if (argc != 2 || ft_strlen(argv[1]) == 0)
	{
		ft_putchar('\n');
		return 0;
	}
	end = ft_strlen(argv[1]) - 1;
	while (ft_is_space(argv[1][end]) && end >= 0)
		end--;
	if (end >= 0)
	{
		start = end;
		while (!ft_is_space(argv[1][start]) && start >= 0)
			start--;
		start++;
		while (start <= end)
		{
			ft_putchar(argv[1][start]);
			start++;
		}
	}
	ft_putchar('\n');
}
