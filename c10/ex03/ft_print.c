#include "ft_hexdump.h"

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

void print_offset(unsigned int offset)
{
	char *hex_chars;
	char buffer[8];
	int i;

	hex_chars = "0123456789abcdef";
	i = 7;
	while (i >= 0)
	{
		buffer[i] = hex_chars[offset % 16];
		offset /= 16;
		i--;
	}
	i = 0;
	while (i < 8)
	{
		ft_putchar(buffer[i]);
		i++;
	}
}

void print_hex_byte(unsigned char c)
{
	char *hex_chars;

	hex_chars = "0123456789abcdef";
	ft_putchar(hex_chars[c / 16]);
	ft_putchar(hex_chars[c % 16]);
}

void print_ascii_line(char *buffer, int bytes_read)
{
	int i;

	i = 0;
	while (i < bytes_read)
	{
		if (32 <= buffer[i] && buffer[i] <= 126)
			ft_putchar(buffer[i]);
		else
			ft_putchar('.');
		i++;
	}
}
