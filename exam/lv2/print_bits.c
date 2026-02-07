#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void print_bits(unsigned char octet)
{
	char bits[8];
	int i;

	i = 7;
	while (i >= 0)
	{
		bits[i] = octet % 2 + '0';
		octet /= 2;
		i--;
	}
	i = 0;
	while (i < 8)
	{
		ft_putchar(bits[i]);
		i++;
	}
}
