#include "ft_tail.h"
#include <libgen.h>

int process_file(char *file_name, t_tail_buffer *buf, char *prog_name, int is_first, int multiple_files)
{
	int fd;
	fd = open(file_name, O_RDONLY);
	if (fd < 0)
	{
		print_error(basename(prog_name), file_name);
		return 1;
	}
	if (multiple_files != 0)
	{
		print_header(is_first, file_name);
	}
	buf->index = 0;
	buf->total_read = 0;
	read_to_buffer(fd, buf);
	print_buffer(buf);
	close(fd);
	return 0;
}

int main(int argc, char **argv)
{
	t_tail_buffer buf;
	int error_status;
	int i;
	int multiple_files;
	int is_first;

	error_status = 0;
	if (argc < 3)
	{
		return 1;
	}
	buf.size = ft_atoi_simple(argv[2]);
	buf.data = malloc(sizeof(char) * buf.size);
	if (buf.data == NULL)
	{
		return 1;
	}
	if (argc == 3)
	{
		buf.index = 0;
		buf.total_read = 0;
		read_to_buffer(0, &buf);
		print_buffer(&buf);
	}
	else
	{
		i = 3;
		if (argc > 4)
		{
			multiple_files = 1;
		}
		else
		{
			multiple_files = 0;
		}
		while (i < argc)
		{
			if (i == 3)
			{
				is_first = 1;
			}
			else
			{
				is_first = 0;
			}
			if (process_file(argv[i], &buf, argv[0], is_first, multiple_files) == 1)
			{
				error_status = 1;
			}
			i++;
		}
	}
	free(buf.data);
	return error_status;
}
