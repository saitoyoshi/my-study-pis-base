#include "lib.h"
#include <errno.h>
#include <fcntl.h>
#include <libgen.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

void ft_putchar(char c);
int ft_strlen(char *s);
unsigned char ft_strcmp(char *s1, char *s2);

void ft_put_err(char *s)
{
	int i;

	i = 0;
	while (s[i])
	{
		write(2, &s[i], 1);
		i++;
	}
}

void error_msg(char *file, char *program)
{
	ft_put_err(program);
	ft_put_err(": ");
	ft_put_err(file);
	ft_put_err(": ");
	ft_put_err(strerror(errno));
	write(2, "\n", 1);
}

void standard_input_to_output(char *buf, char *program)
{
	int size;

	size = read(0, buf, 8192);
	if (size == -1)
	{
		error_msg("Input/output error", program);
		ft_putchar('\n');
	}
	while (size > 0)
	{
		write(1, buf, size);
		size = read(0, buf, 8192);
		if (size == -1)
		{
			error_msg("Input/output error", program);
			ft_putchar('\n');
		}
	}
}

int check_readable(int fd, char *f, char *program)
{
	if (fd == -1)
	{
		error_msg(f, program);
		return 1;
	}
	else
	{
		return 0;
	}
}

int read_one_file(char *f, char *program)
{
	int read_bytes;
	char buf[8192];
	int fd;

	fd = open(f, O_RDONLY);
	if (check_readable(fd, f, program) == 1)
		return 1;
	read_bytes = read(fd, buf, sizeof(buf));
	if (read_bytes == -1)
	{
		error_msg(f, program);
		return 1;
	}
	while (read_bytes > 0)
	{
		write(1, buf, read_bytes);
		read_bytes = read(fd, buf, sizeof(buf));
		if (read_bytes == -1)
		{
			error_msg(f, program);
			return 1;
		}
	}
	close(fd);
	return 0;
}

int main(int argc, char **argv)
{
	int i;
	int exit_status;
	char buf[8192];

	exit_status = 0;
	if (argc == 1)
	{
		standard_input_to_output(buf, basename(argv[0]));
		return 0;
	}
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "-") == 0)
			standard_input_to_output(buf, basename(argv[0]));
		else
		{
			exit_status = read_one_file(argv[i], argv[0]);
			if (exit_status != 0)
				exit_status = 1;
		}
		i++;
	}
	return exit_status;
}
