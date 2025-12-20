#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_puthex(char c)
{
	char upper;
	char lower;

	upper = c / 16 + '0';
	lower = c % 16;
	if (lower >= 10)
	{
		lower = lower - 10 + 'a';
	}
	else
	{
		lower = lower + '0';
	}

	ft_putchar('\\');
	ft_putchar(upper);
	ft_putchar(lower);
}

void ft_putstr_non_printable(char *str)
{
	while (*str)
	{
		if ((0 <= *str && *str <= 31) || *str == 127)
		{
			ft_puthex(*str);
		}
		else
		{
			ft_putchar(*str);
		}
		str++;
	}
}

int main(void)
{
	char s[] = "Coucou\ntu vas bien?";
	ft_putstr_non_printable(s);
	return 0;
}
