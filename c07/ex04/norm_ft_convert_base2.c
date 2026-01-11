/* ************************************************************************** */
/*                                                                            */
/*   norm_ft_convert_base2.c - 42規約準拠のヘルパー関数群                     */
/*   規約: 1ファイル5関数以内、1関数25行未満、for禁止                         */
/*                                                                            */
/* ************************************************************************** */

/* 文字列の長さを計算 */
int	n_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

/* 空白文字かどうかを判定 */
static int	n_is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\v' || c == '\f' || c == '\r');
}

/* 文字が基数文字列のどの位置にあるかを返す（見つからなければ -1） */
static int	n_char_to_digit(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

/* 空白と符号をスキップし、符号を計算する */
static int	n_skip_prefix(char *str, int *i)
{
	int	sign;

	sign = 1;
	while (n_is_space(str[*i]))
		(*i)++;
	while (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			sign = -sign;
		(*i)++;
	}
	return (sign);
}

/* 文字列を指定された基数で解析し、long値に変換する */
long	n_atoi_base(char *str, char *base)
{
	int		i;
	int		sign;
	int		digit;
	long	result;
	int		base_len;

	i = 0;
	sign = n_skip_prefix(str, &i);
	result = 0;
	base_len = n_strlen(base);
	while (str[i])
	{
		digit = n_char_to_digit(str[i], base);
		if (digit == -1)
			break ;
		result = result * base_len + digit;
		i++;
	}
	return (result * sign);
}
