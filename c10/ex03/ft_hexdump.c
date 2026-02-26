#include "ft_hexdump.h"

void print_hex_line(char *buffer, int bytes_read)
{
	int i;

	i = 0;
	while (i < 16)
	{
		if (i < bytes_read)
			print_hex_byte((unsigned char)buffer[i]);
		else
			ft_putstr("  ");
		ft_putchar(' ');
		if (i == 7)
			ft_putchar(' ');
		i++;
	}
}

void print_dump_line(unsigned int offset, char *buffer, int bytes_read)
{
	print_offset(offset);
	ft_putstr("  ");
	print_hex_line(buffer, bytes_read);
	ft_putstr(" |");
	print_ascii_line(buffer, bytes_read);
	ft_putstr("|\n");
}

void process_fd(int fd, unsigned int *g_off, char *buf, int *b_len)
{
	int bytes_read;
	char temp_buf[1];

	bytes_read = read(fd, temp_buf, 1);
	while (bytes_read > 0)
	{
		buf[*b_len] = temp_buf[0];
		*b_len += 1;
		if (*b_len == 16)
		{
			print_dump_line(*g_off, buf, 16);
			*g_off += 16;
			*b_len = 0;
		}
		bytes_read = read(fd, temp_buf, 1);
	}
}

void process_file(char *filename, unsigned int *g_off, char *buf, int *b_len)
{
	int fd;

	fd = open(filename, O_RDONLY);
	if (fd >= 0)
	{
		process_fd(fd, g_off, buf, b_len);
		close(fd);
	}
}

int main(int argc, char **argv)
{
	unsigned int g_off;
	char buf[16];
	int b_len;
	int i;

	g_off = 0;
	b_len = 0;
	i = 1;
	if (argc > 1 && argv[1][0] == '-' && argv[1][1] == 'C')
		i++;
	if (i == argc)
		process_fd(0, &g_off, buf, &b_len);
	while (i < argc)
		process_file(argv[i++], &g_off, buf, &b_len);
	if (b_len > 0)
	{
		print_dump_line(g_off, buf, b_len);
		g_off += b_len;
	}
	if (g_off > 0)
	{
		print_offset(g_off);
		ft_putchar('\n');
	}
	return (0);
}
