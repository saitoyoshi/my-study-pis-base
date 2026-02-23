#include "ft_tail.h"

/*
** このファイルはC言語では書かれていません。
** 以下の自然言語による指示を、適切なC言語のコードに翻訳して記述してください。
*/

/*
** 関数: print_buffer
** 概要: リングバッファの中身を、古いデータから順に標準出力へ出力する。
** 引数: t_tail_buffer *buf
** 戻り値: なし (void)
*/
void print_buffer(t_tail_buffer *buf)
{
	int start_idx;
	int print_len;

	if (buf->total_read < buf->size)
	{
		write(1, buf->data, buf->total_read);
	}
	else
	{
		start_idx = buf->index;
		print_len = buf->size - buf->index;
		write(1, buf->data + start_idx, print_len);
		write(1, buf->data, buf->index);
	}
}

void read_to_buffer(int fd, t_tail_buffer *buf)
{
	char temp_buf[BUFFER_SIZE];
	int bytes_read;
	int i;

	bytes_read = read(fd, temp_buf, BUFFER_SIZE);
	while (bytes_read > 0)
	{
		i = 0;
		while (i < bytes_read)
		{
			buf->data[buf->index] = temp_buf[i];
			buf->index++;
			buf->index = buf->index % buf->size;
			buf->total_read++;
			i++;
		}
		bytes_read = read(fd, temp_buf, BUFFER_SIZE);
	}
}
/*
** 関数: read_to_buffer
** 3. whileループで read関数を呼び出し続ける。
**    a. ループ内: i を 0 から bytes_read - 1 まで1ずつ増やすforループを作る。
**       - ループ内: buf->data[buf->index] に temp_buf[i] を代入する。
**       - ループ内: buf->index を 1 増やし、それを buf->size で割った余り (%buf->size) に更新する。（リングバッファの仕組み）
**       - ループ内: buf->total_read を 1 増やす。
*/

int print_error(char *prog_name, char *file_name)
{
	ft_putstr_err(prog_name);
	ft_putstr_err(": cannot open '");
	ft_putstr_err(file_name);
	ft_putstr_err("' for reading: ");
	ft_putendl_err(strerror(errno));
	return 1;
}

void print_header(int is_first, char *filename)
{
	if (is_first != 0)
	{
		write(1, "\n", 1);
	}
	ft_putstr("==> ");
	ft_putstr(filename);
	ft_putstr(" <==\n");
}
