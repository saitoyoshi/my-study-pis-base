#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(void)
{
	char *s;
	int i;

	i = 0;
	s = "abcdefghijklmnopqrstuvwxyz";
	while (s[i])
	{
		if (i % 2 == 1)
			ft_putchar(s[i] + 'A' - 'a');
		else
			ft_putchar(s[i]);
		i++;
	}
	ft_putchar('\n');
	return 0;
}
