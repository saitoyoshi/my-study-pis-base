#ifndef FT_TAIL_H
# define FT_TAIL_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include <string.h>
# include <errno.h>

/*
** このファイルはC言語では書かれていません。
** 以下の自然言語による指示を、適切なC言語のコードに翻訳して記述してください。
*/

/*
** 1. マクロ定義
**    バッファから読み込む時の標準的なサイズ (例: 2048) を
**    BUFFER_SIZE という名前で定義してください。
*/
#define BUFFER_SIZE 4096
typedef struct s_tail_buffer
{
  char *data;
  int size;
  int index;
  int total_read;
} t_tail_buffer;
/*
** 3. 関数のプロトタイプ宣言
**    このヘッダファイル内で、他の.cファイルで定義する予定の以下の関数群の
**    プロトタイプ宣言を行ってください。
**
**    [ユーティリティ関数群 (ft_utils.c 等に実装予定)]
**    - int 無し、引数 (char *) で、標準出力に文字列長文だけ write する関数 (名前例: ft_putstr)
*/
void ft_putstr(char *str);
void ft_putendl_err(char *str);
void ft_putstr_err(char *str);
int ft_strlen(char *str);
int ft_atoi_simple(char *str);
void print_buffer(t_tail_buffer *buf);
void read_to_buffer(int fd, t_tail_buffer *buf);
int print_error(char *prog_name, char *file_name);
void print_header(int is_first, char *filename);

#endif
