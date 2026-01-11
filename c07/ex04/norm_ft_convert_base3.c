/* ************************************************************************** */
/*                                                                            */
/*   norm_ft_convert_base3.c - 基数検証関数（42規約準拠）                     */
/*   規約: 1ファイル5関数以内、1関数25行未満、for禁止                         */
/*                                                                            */
/* ************************************************************************** */

/* n_strlen は norm_ft_convert_base2.c で定義 */
int	n_strlen(char *str);

/* 空白文字かどうかを判定 */
static int	n_is_space_v(char c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\v' || c == '\f' || c == '\r');
}

/* 禁止文字（+, -, 空白）をチェック */
static int	n_has_forbidden_char(char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || n_is_space_v(base[i]))
			return (1);
		i++;
	}
	return (0);
}

/* 重複する文字がないかチェック */
static int	n_has_duplicate(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

/* 基数文字列が有効かどうかを検証する */
int	n_is_valid_base(char *base)
{
	if (n_strlen(base) < 2)
		return (0);
	if (n_has_forbidden_char(base))
		return (0);
	if (n_has_duplicate(base))
		return (0);
	return (1);
}
