/* ************************************************************************** */
/*                                                                            */
/*   model_ft_convert_base.c - ft_convert_base の模範解答                     */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

/*
** model_ft_convert_base2.c で定義されているヘルパー関数のプロトタイプ
*/
int		m_strlen(char *str);
int		m_is_valid_base(char *base);
int		m_char_to_digit(char c, char *base);
long	m_atoi_base(char *str, char *base);

/*
** 数値の桁数を計算する（基数は base の長さ）
** n = 0 の場合は 1 を返す
*/
static int	m_count_digits(long n, int base_len)
{
	int	count;

	if (n == 0)
		return (1);
	count = 0;
	while (n > 0)
	{
		n /= base_len;
		count++;
	}
	return (count);
}

/*
** 数値を指定された基数文字列に変換する
** 負の符号は呼び出し元で処理するため、ここでは正の数のみ処理
*/
static char	*m_itoa_base(long n, char *base_to, int is_negative)
{
	int		base_len;
	int		digits;
	int		offset;
	char	*result;

	base_len = m_strlen(base_to);
	digits = m_count_digits(n, base_len);
	offset = 0;
	if (is_negative)
		offset = 1;
	result = (char *)malloc(sizeof(char) * (digits + offset + 1));
	if (result == NULL)
		return (NULL);
	if (is_negative)
		result[0] = '-';
	result[digits + offset] = '\0';
	/* 0 の場合の特殊処理 */
	if (n == 0)
	{
		result[offset] = base_to[0];
		return (result);
	}
	/* 後ろから桁を埋める */
	while (n > 0)
	{
		result[digits + offset - 1] = base_to[n % base_len];
		n /= base_len;
		digits--;
	}
	return (result);
}

/*
** 文字列 nbr を base_from から base_to へ変換する
** 不正な基数の場合は NULL を返す
*/
char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	value;
	int		is_negative;

	/* 基数の検証 */
	if (!m_is_valid_base(base_from) || !m_is_valid_base(base_to))
		return (NULL);
	/* 入力文字列を数値に変換 */
	value = m_atoi_base(nbr, base_from);
	/* 負数の処理 */
	is_negative = 0;
	if (value < 0)
	{
		is_negative = 1;
		value = -value;
	}
	/* 数値を目的の基数で文字列に変換 */
	return (m_itoa_base(value, base_to, is_negative));
}
