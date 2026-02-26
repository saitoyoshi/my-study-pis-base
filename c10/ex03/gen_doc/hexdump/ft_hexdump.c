#include <fcntl.h>
#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_putstr(char *str)
{
	int i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

// v0.2 では、各機能を25行以内に収めるために分割します。
// まずは「アドレス部分の出力」と「16進数データの出力」と「ASCII出力」の完成形を持ってきます。

void print_offset(unsigned int offset)
{
	char hex_chars[] = "0123456789abcdef";
	char buffer[8];
	int i;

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
	char hex_chars[] = "0123456789abcdef";

	ft_putchar(hex_chars[c / 16]);
	ft_putchar(hex_chars[c % 16]);
}

void print_hex_line(char *buffer, int bytes_read)
{
	int i = 0;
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

void print_ascii_line(char *buffer, int bytes_read)
{
	int i = 0;
	while (i < bytes_read)
	{
		if (32 <= buffer[i] && buffer[i] <= 126)
			ft_putchar(buffer[i]);
		else
			ft_putchar('.');
		i++;
	}
}

// [NEW] 1行分全体のフォーマットを出力する関数（モジュール化）
// 引数: 無しから、必要な変数 (offset, buffer, bytes_read) を受け取る設計に。
void print_dump_line(unsigned int offset, char *buffer, int bytes_read)
{
	print_offset(offset);
	ft_putstr("  ");
	print_hex_line(buffer, bytes_read);
	ft_putstr(" |");
	print_ascii_line(buffer, bytes_read);
	ft_putstr("|\n");
}

// [NEW]
// ファイルディスクリプタ(fd)からデータを読み込んで共有コップ(buffer)に注ぐ関数
void process_fd(int fd, unsigned int *global_offset, char *buffer, int *buf_len)
{
	int bytes_read;
	char temp_buf[1];

	while ((bytes_read = read(fd, temp_buf, 1)) > 0)
	{
		buffer[*buf_len] = temp_buf[0];
		*buf_len += 1;
		if (*buf_len == 16)
		{
			print_dump_line(*global_offset, buffer, 16);
			*global_offset += 16;
			*buf_len = 0;
		}
	}
}

// 1つのファイルを処理する関数 (process_fd を利用してさらにスッキリさせます)
void process_file(char *filename, unsigned int *global_offset, char *buffer,
				  int *buf_len)
{
	int fd;

	fd = open(filename, O_RDONLY);
	if (fd < 0)
	{
		return;
	}

	// process_fd を呼び出す (引数: fd, global_offset, buffer, buf_len)
	// （ここに translate してください）
	process_fd(fd, global_offset, buffer, buf_len);
	close(fd);
}

// [改修] main関数: -C オプションのスキップと、標準入力(fd 0)への対応
int main(int argc, char **argv)
{
	unsigned int global_offset;
	char buffer[16];
	int buf_len;
	int i;

	global_offset = 0;
	buf_len = 0;
	i = 1;

	// もし argc が 1 より大きく、かつ argv[1] が "-C" という文字列だったら
	// （あるいは簡易的に argv[1][0] == '-' && argv[1][1] == 'C' だったら）
	// {
	// i を 1 増やす (オプション指定をスキップするため)
	// }
	if (argc > 1 && argv[1][0] == '-' && argv[1][1] == 'C')
	{
		i++;
	}

	// もし i が argc と同じなら (ファイルが1つも指定されていなかったら！)
	// {
	// process_fd 関数を呼び出して fd = 0 (標準入力) から読み込む
	// (引数: 0, &global_offset, buffer, &buf_len)
	// }
	// それ以外なら
	// {
	// これまで通り、i が argc 未満の間ループして process_file を呼び出す
	if (i == argc)
	{
		process_fd(0, &global_offset, buffer, &buf_len);
	}
	else
	{
		while (i < argc)
		{
			process_file(argv[i], &global_offset, buffer, &buf_len);
			i++;
		}
	}

	// すべてのファイルを読み終わった後の最後の処理！
	if (buf_len > 0)
	{
		print_dump_line(global_offset, buffer, buf_len);
		global_offset += buf_len;
	}

	if (global_offset > 0)
	{
		print_offset(global_offset);
		ft_putchar('\n');
	}
	return (0);
}
