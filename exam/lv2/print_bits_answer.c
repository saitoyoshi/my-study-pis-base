/*
** print_bits 模範解答
** unsigned char をバイナリ形式（8桁）で出力する関数
** ビットシフトを使用したバージョン
*/

#include <unistd.h>

void print_bits(unsigned char octet)
{
	int i;
	char bit;

	i = 7;
	while (i >= 0)
	{
		// i番目のビットを取得して'0'または'1'に変換
		bit = ((octet >> i) & 1) + '0';
		write(1, &bit, 1);
		i--;
	}
}
