#include "funs.h"

void print_hex_data(unsigned char *addr, unsigned int size)
{
	unsigned int j;

	j = 0;
	while (j < 16)
	{
		if (j < size)
			ft_puthex(addr[j]);
		else
		{
			ft_putchar(' ');
			ft_putchar(' ');
		}
		ft_putchar(' ');
		j++;
	}
}

void print_char_data(unsigned char *addr, unsigned int size)
{
	unsigned int j;

	j = 0;
	while (j < 16)
	{
		if (j < size)
			ft_putprintable(addr[j]);
		j++;
	}
}

void *ft_print_memory(void *addr, unsigned int size)
{
	void *p;

	p = addr;
	if (size == 0)
		return p;
	while (size > 0)
	{
		ft_print_addr((unsigned long)addr);
		ft_putchar(':');
		ft_putchar(' ');
		print_hex_data((unsigned char *)addr, size);
		ft_putchar('|');
		print_char_data((unsigned char *)addr, size);
		addr = (unsigned char *)addr + 16;
		ft_putchar('\n');
		if (size >= 16)
			size -= 16;
		else
			size = 0;
	}
	return p;
}

int main(void)
{
	char *s;

	s = "12345[][]z!{}~ii()#!";
	ft_print_memory(s, 18);
}
