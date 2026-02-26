#ifndef FT_TAIL_H
# define FT_TAIL_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <string.h>
# include <errno.h>

# define BUFFER_SIZE 4096

typedef struct s_tail_buffer
{
	char	*data;
	int		size;
	int		index;
	int		total_read;
}	t_tail_buffer;

void	ft_putstr(char *str);
void	ft_putstr_err(char *str);
void	ft_putendl_err(char *str);
int		ft_strlen(char *str);
int		ft_atoi_simple(char *str);
void	print_buffer(t_tail_buffer *buf);
void	read_to_buffer(int fd, t_tail_buffer *buf);
int		print_error(char *prog_name, char *file_name);
void	print_header(int is_first, char *filename);

#endif
