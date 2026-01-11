/* ************************************************************************** */
/*                                                                            */
/*   model_ft_convert_base2.c - ft_convert_base のヘルパー関数群              */
/*                                                                            */
/* ************************************************************************** */

/*
** 文字列の長さを計算
*/
int	m_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

/*
** 空白文字かどうかを判定
*/
static int	m_is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\v' || c == '\f' || c == '\r');
}

/*
** 基数文字列が有効かどうかを検証する
** - 長さが2以上であること
** - '+', '-', 空白文字を含まないこと
** - 重複する文字がないこと
*/
int	m_is_valid_base(char *base)
{
	int	i;
	int	j;

	if (m_strlen(base) < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		/* 禁止文字のチェック */
		if (base[i] == '+' || base[i] == '-' || m_is_space(base[i]))
			return (0);
		/* 重複チェック */
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

/*
** 文字が基数文字列のどの位置にあるかを返す
** 見つからなければ -1 を返す
*/
int	m_char_to_digit(char c, char *base)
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

/*
** 空白と符号をスキップし、符号を計算する
** 符号（1 または -1）を返し、*i を更新する
*/
static int	m_skip_prefix(char *str, int *i)
{
	int	sign;

	sign = 1;
	/* 空白をスキップ */
	while (m_is_space(str[*i]))
		(*i)++;
	/* 符号を処理 */
	while (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			sign = -sign;
		(*i)++;
	}
	return (sign);
}

/*
** 文字列を指定された基数で解析し、long値に変換する
*/
long	m_atoi_base(char *str, char *base)
{
	int		i;
	int		sign;
	int		digit;
	long	result;
	int		base_len;

	i = 0;
	sign = m_skip_prefix(str, &i);
	result = 0;
	base_len = m_strlen(base);
	/* 数字部分を変換 */
	while (str[i])
	{
		digit = m_char_to_digit(str[i], base);
		if (digit == -1)
			break ;
		result = result * base_len + digit;
		i++;
	}
	return (result * sign);
}
