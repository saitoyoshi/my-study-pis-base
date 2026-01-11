/* ************************************************************************** */
/*                                                                            */
/*   norm_ft_convert_base.c - 42規約準拠の模範解答                            */
/*   規約: 1ファイル5関数以内、1関数25行未満、for禁止                         */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

/* norm_ft_convert_base2.c で定義されているヘルパー関数のプロトタイプ */
int		n_strlen(char *str);
int		n_is_valid_base(char *base);
long	n_atoi_base(char *str, char *base);

/* 数値の桁数を計算する（n = 0 の場合は 1） */
static int	n_count_digits(long n, int base_len)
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

/* 結果文字列にマイナス記号と終端を設定 */
static void	n_init_result(char *result, int is_neg, int total_len)
{
	if (is_neg)
		result[0] = '-';
	result[total_len] = '\0';
}

/* 数値を指定された基数文字列に変換する */
static char	*n_itoa_base(long n, char *base_to, int is_neg)
{
	int		base_len;
	int		digits;
	int		offset;
	char	*result;

	base_len = n_strlen(base_to);
	digits = n_count_digits(n, base_len);
	offset = is_neg;
	result = (char *)malloc(sizeof(char) * (digits + offset + 1));
	if (result == NULL)
		return (NULL);
	n_init_result(result, is_neg, digits + offset);
	if (n == 0)
	{
		result[offset] = base_to[0];
		return (result);
	}
	while (n > 0)
	{
		result[digits + offset - 1] = base_to[n % base_len];
		n /= base_len;
		digits--;
	}
	return (result);
}

/* 文字列 nbr を base_from から base_to へ変換する */
char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	value;
	int		is_negative;

	if (!n_is_valid_base(base_from) || !n_is_valid_base(base_to))
		return (NULL);
	value = n_atoi_base(nbr, base_from);
	is_negative = 0;
	if (value < 0)
	{
		is_negative = 1;
		value = -value;
	}
	return (n_itoa_base(value, base_to, is_negative));
}
