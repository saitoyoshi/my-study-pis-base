#include <fcntl.h>
#include <unistd.h>

// [1] 文字を出力するヘルパー関数
// 戻り値: void
// 引数1: char 型の c
void ft_putchar(char c)
{
	write(1, &c, 1);
	// write関数を使って、標準出力(1)に c のアドレスから 1バイト書き込む
}

// [2] 文字列を出力するヘルパー関数
// 戻り値: void
// 引数1: char型ポインタの str
void ft_putstr(char *str)
{
	// int型の変数 i を宣言
	int i;
	// i に 0 を代入して初期化
	i = 0;
	// ループ: str[i] が \0 ではない間繰り返す
	while (str[i] != '\0')
	{
		// ft_putchar を使って str[i] を出力する
		ft_putchar(str[i]);
		i++;
		// i を 1 増やす
	}
}

// [3] 文字列の長さを返すヘルパー関数
// 戻り値: int
// 引数1: char型ポインタの str
int ft_strlen(char *str)
{
	// int型の変数 i を宣言
	int i;
	// i に 0 を代入
	i = 0;
	// ループ: str[i] が \0 ではない間繰り返す
	while (str[i] != '\0')
	{
		// i を 1 増やす
		i++;
	}
	// i の値を返す
	return i;
}

// [4] アドレス（オフセット）を8桁の16進数で出力する関数
// 戻り値: void
// 引数1: unsigned int 型の offset
void print_offset(unsigned int offset)
{
	// char型の配列 hex_chars を "0123456789abcdef" で宣言と初期化（"..."
	// の文字列リテラルを使ってよい）
	char hex_chars[] = "0123456789abcdef";
	// char型の配列 buffer[8] を宣言
	char buffer[8];
	// int型の変数 i を宣言し、7 で初期化する
	int i;

	i = 7;
	// ループ: i が 0 以上の間繰り返す
	while (i >= 0)
	{
		// buffer[i] に hex_chars[offset % 16] の値を代入する
		buffer[i] = hex_chars[offset % 16];

		// offset を 16 で割る
		offset /= 16;
		// i を 1 減らす
		i--;
	}

	// 変数 i を 0 にリセット
	i = 0;
	// ループ: i が 8 未満の間繰り返す
	while (i < 8)
	{
		// ft_putchar を使って buffer[i] を出力する
		ft_putchar(buffer[i]);
		i++;
		// i を 1 増やす
	}
}

// [4.1] 16進数で1バイトを出力するヘルパー関数
// 戻り値: void
// 引数1: unsigned char 型の c
void print_hex_byte(unsigned char c)
{
	// char型の配列 hex_chars を "0123456789abcdef" で宣言と初期化する
	char hex_chars[] = "0123456789abcdef";

	// ft_putchar を使って、上位4ビット (c / 16) に対応する文字を出力する
	ft_putchar(hex_chars[c / 16]);
	// ft_putchar を使って、下位4ビット (c % 16) に対応する文字を出力する
	ft_putchar(hex_chars[c % 16]);
}

// [4.2] 16バイト分のデータ領域を16進数で出力する関数
// 戻り値: void
// 引数1: char型ポインタの buffer
// 引数2: int 型の bytes_read (実際に読み込まれたバイト数)
void print_hex_line(char *buffer, int bytes_read)
{
	// int型の変数 i を宣言し、0 で初期化する
	int i = 0;

	// ループ: i が 16 未満の間繰り返す
	while (i < 16)
	{
		// もし i が bytes_read より小さいなら（つまり実際のデータがあるなら）
		if (i < bytes_read)
		{
			// print_hex_byte に (unsigned char)buffer[i] を渡して呼び出す
			print_hex_byte((unsigned char)buffer[i]);
		}
		else
		// そうでなければ（データが足りない場合はパディング）
		{
			ft_putstr("  ");
			// ft_putstr("  ") 等でスペース2つを出力する
		}

		// 1バイト出力ごとにスペースを1つ出力する
		ft_putchar(' ');

		// もし i が 7
		// ならば（8バイト目の区切りには追加でスペースを入れるのがhexdump
		// -Cの仕様ですがv0.1ではシンプルにします。必要ならスペースを1つ追加）
		if (i == 7)
		{
			ft_putchar(' ');
		}
		i++;
		// i を 1 増やす
	}
}

// [4.3] 16バイト分のデータ領域をASCII文字列として出力する関数
// 戻り値: void
// 引数1: char型ポインタの buffer
// 引数2: int 型の bytes_read
void print_ascii_line(char *buffer, int bytes_read)
{
	// int型の変数 i を宣言し、0 で初期化する
	int i = 0;

	// ループ: i が bytes_read 未満の間繰り返す
	while (i < bytes_read)
	{
		// もし buffer[i] が 32 以上 かつ 126 以下 ならば（表示可能なASCII文字）
		if (32 <= buffer[i] && buffer[i] <= 126)
		{
			ft_putchar(buffer[i]);
			// ft_putchar で buffer[i] をそのまま出力
		}
		else
		// そうでなければ（制御文字など）
		{
			// ft_putchar で '.' を出力
			ft_putchar('.');
		}
		// i を 1 増やす
		i++;
	}
}

// [5] メイン処理関数 (ファイルを開いてhexdumpする)
// 戻り値: void
// 引数1: char型ポインタの filename
void dump_file(char *filename)
{
	// int型の 変数 fd を宣言
	int fd;
	// char型の配列 buffer[16] を宣言
	char buffer[16];
	// int型の 変数 bytes_read を宣言
	int bytes_read;
	// unsigned int型の 変数 offset を宣言し、0 で初期化する
	unsigned int offset;

	offset = 0;
	// fd に open(filename, O_RDONLY) の結果を代入する
	fd = open(filename, O_RDONLY);
	// もし fd が 0 未満なら
	if (fd < 0)
	{
		// ひとまずこのv0.1段階では、エラー出力せず return
		// して終了する（あるいは perror 等の後回し）
		return;
	}

	// ループ: bytes_read に read(fd, buffer, 16) の結果を代入し、それが 0
	// より大きい間繰り返す
	while ((bytes_read = read(fd, buffer, 16)) > 0)
	{
		// print_offset 関数に offset を渡して、今のアドレスを出力する
		print_offset(offset);
		// "  " (スペース2個) または
		// 必要に応じてスペースを出力する（現状はシンプルに ft_putchar(' ')
		ft_putchar(' ');
		// などをいくつか置く）
		// （※本物のコマンド通りのフォーマットは後のバージョンでやりますので、今はとりあえずアドレスだけ出します）
		ft_putchar(' ');

		// [TODO] ここで print_hex_line 関数に buffer と bytes_read
		// を渡して呼び出す
		print_hex_line(buffer, bytes_read);
		// [TODO] 見やすくするために、"  |" など適当な区切り文字を出力する
		ft_putstr(" |");

		// [TODO] ここで print_ascii_line 関数に buffer と bytes_read
		// を渡して呼び出す
		print_ascii_line(buffer, bytes_read);

		// [TODO] 最後に '|' を出力して閉じる
		ft_putchar('|');

		// ft_putchar('\n') を呼んで改行する
		ft_putchar('\n');
		// offset に bytes_read を足す
		offset += bytes_read;
	}
	if (offset > 0)
	{
		print_offset(offset);
		ft_putchar('\n');
	}
	close(fd);
	// close(fd) を呼んでファイルを閉じる
}

// [メイン関数]
int main(int argc, char **argv)
{
	if (argc < 2)
	{
		return 1;
	}

	// dump_file に argv[1] を渡して呼び出す（一旦 -C
	// は無視し、単一ファイル名が渡されたと仮定するv0.1） 例:
	// dump_file(argv[1]);
	dump_file(argv[1]);

	return 0;
}
