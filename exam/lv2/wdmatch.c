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

int is_ok(char *s1, char *s2)
{
	int i;
	int pos;
	int j;
	int hit_flag;

	i = 0;
	pos = 0;
	hit_flag = 0;
	while (s1[i])
	{
		j = pos;
		while (s2[j])
		{
			if (s1[i] == s2[j])
			{
				pos = j + 1;
				hit_flag = 1;
				break;
			}
			j++;
		}
		if (hit_flag == 0)
		{
			return 0;
		}
		hit_flag = 0;
		i++;
	}
	return 1;
}

int main(int argc, char **argv)
{
	int i;

	i = 0;
	if (argc != 3)
	{
		ft_putchar('\n');
		return 0;
	}
	if (is_ok(argv[1], argv[2]) && (ft_strlen(argv[1]) <= ft_strlen(argv[2])))
	{
		while (argv[1][i])
		{
			ft_putchar(argv[1][i]);
			i++;
		}
		ft_putchar('\n');
	}
	else
		ft_putchar('\n');
	return 0;
}
