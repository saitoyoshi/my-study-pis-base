#include "ft_tail.h"

/*
** このファイルはC言語では書かれていません。
** 以下の自然言語による指示を、適切なC言語のコードに翻訳して記述してください。
*/

/*
** 関数: ft_strlen
** 概要: 受け取った文字列の長さを数えて返す。
** 引数: char *str
** 戻り値: 文字列の長さ (int)
**
** 1. int型の長さカウント用変数(例: i)を0で初期化する。
** 2. str[i] が '\0' でない間、i を 1 ずつ増やすループを作る。
** 3. ループ終了後、i を返す。
*/
int ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return i;
}

/*
** 関数: ft_putstr
** 概要: 文字列を標準出力(fd=1)に出力する。
** 引数: char *str
** 戻り値: なし (void)
**
** 1. ft_strlen を使って str の長さを取得する。
** 2. write関数を使って、fd=1 に対して、str を取得した長さ分だけ出力する。
*/
void ft_putstr(char *str)
{
	int len;

	len = ft_strlen(str);
	write(1, str, len);
}

/*
** 関数: ft_putstr_err
** 概要: 文字列を標準エラー出力(fd=2)に出力する。
** 引数: char *str
** 戻り値: なし (void)
**
** 1. ft_strlen を使って str の長さを取得する。
** 2. write関数を使って、fd=2 に対して、str を取得した長さ分だけ出力する。
*/
void ft_putstr_err(char *str)
{
	int len;

	len = ft_strlen(str);
	write(2, str, len);
}

/*
** 関数: ft_putendl_err
** 概要: 文字列と改行を標準エラー出力(fd=2)に出力する。
** 引数: char *str
** 戻り値: なし (void)
**
** 1. ft_putstr_err(str) を呼び出す。
** 2. write関数を使って、fd=2 に改行文字 '\n' を1バイト出力する。
*/
void ft_putendl_err(char *str)
{
	ft_putstr_err(str);
	write(2, "\n", 1);
}

/*
** 関数: ft_atoi_simple
** 概要: 数字のみの文字列をintに変換する。（負の数や空白無視は考慮不要）
** 引数: char *str
** 戻り値: 変換後の数値 (int)
**
** 1. 計算結果を入れる変数(例: result)を 0 で初期化する。
** 2. int型のインデックス変数(例: i)を 0 で初期化する。
** 3. str[i] が '0' 以上、かつ '9' 以下の間、ループを回す。
** 4.   ループ内: result の値を10倍し、それに (str[i] から '0' を引いた値) を足して result に代入する。
** 5.   ループ内: i を 1 増やす。
** 6. ループ終了後、result を返す。
*/
int ft_atoi_simple(char *str)
{
	int result;
	int i;

	i = 0;
	result = 0;
	while ('0' <= str[i] && str[i] <= '9')
	{
		result = result * 10 + str[i] - '0';
		i++;
	}
	return result;
}
