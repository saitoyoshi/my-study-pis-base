#include <stdlib.h>
#include "ft_split.h"

int count_words(char *s, char *set)
{
	int i;
	int cnt;

	cnt = 1;
	i = 0;
	while (s[i])
	{
		if ((i == 0 || in(s[i - 1], set)) && !in(s[i], set))
			cnt++;
		i++;
	}
	return (cnt);
}

char **init_arr(char *s, char *set)
{
	int wcount;
	char **r;
	int i;

	wcount = count_words(s, set);
	r = malloc(sizeof(char *) * (wcount + 1));
	i = 0;
	while (i < wcount + 1)
	{
		r[i] = NULL;
		i++;
	}
	return (r);
}

// ヘルパー関数: 単語の抽出とコピーを行う
// これにより ft_split 本体の行数を削減できる
char *extract_word(char *s, int k, int i, char *set)
{
	char *p;
	char *h;
	int j;

	p = malloc(sizeof(char) * (i - k + 1));
	h = p;
	j = k;
	while (j < i)
	{
		if (!in(s[j], set))
		{
			*p = s[j];
			p++;
		}
		j++;
	}
	*p = '\0';
	return (h);
}

char **ft_split(char *s, char *set)
{
	char **t;
	char **r;
	int i;
	int k;
	char *word;

	t = init_arr(s, set);
	r = t;
	if (s[0] == '\0')
		return (t);
	i = 0;
	k = 0;
	while (i < ft_strlen(s) + 1)
	{
		if (in(s[i], set) || s[i] == '\0')
		{
			// ヘルパー関数を使用することでネストを浅くし、行数を減らす
			if (i > k) // このチェックで連続する区切り文字や先頭の区切り文字をスキップせずに処理できるロジックにする必要があるが、
			           // 抽出ロジック側で in check をしているので、ここでは word が生成されるかを確認する
			{
				word = extract_word(s, k, i, set);
				if (ft_strlen(word) != 0)
				{
					*t = word;
					t++;
				}
				else
					free(word);
			}
			k = i + 1;
		}
		i++;
	}
	return (r);
}
