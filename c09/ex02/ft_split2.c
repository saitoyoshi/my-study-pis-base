/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antigravity <antigravity@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 20:34:00 by antigravity       #+#    #+#             */
/*   Updated: 2026/01/19 20:34:00 by antigravity      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

/*
** 文字cがcharset（区切り文字セット）に含まれているか判定する関数
** 戻り値: 含まれている場合は1、そうでない場合は0
*/
int is_charset(char c, char *charset)
{
	int i;

	i = 0;
	while (charset[i])
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

/*
** 文字列str内の単語数をカウントする関数
** 連続する区切り文字は1つの区切りとして扱われる
** 文字列: "  hello   world  " -> 単語数: 2
*/
int get_words_count(char *str, char *charset)
{
	int i;
	int cnt;

	i = 0;
	cnt = 0;
	while (str[i])
	{
		/* 区切り文字をスキップ */
		while (str[i] && is_charset(str[i], charset))
			i++;
		/* 単語の始まりであればカウントアップし、その単語の終わりまで進める */
		if (str[i])
		{
			cnt++;
			while (str[i] && !is_charset(str[i], charset))
				i++;
		}
	}
	return (cnt);
}

/*
** 文字列strのstartからendまでの範囲を切り出して新しい文字列を作成する関数
** mallocを使用してメモリ確保を行う
*/
char *create_word(char *str, int start, int end)
{
	char *word;
	int i;

	/* 単語の長さ + NULL終端文字分のメモリを確保 */
	word = malloc(sizeof(char) * (end - start + 1));
	if (!word)
		return (NULL);
	i = 0;
	while (start < end)
	{
		word[i] = str[start];
		i++;
		start++;
	}
	word[i] = '\0';
	return (word);
}

/*
** ft_split: 文字列を指定された区切り文字セットで分割し、文字列の配列を返す関数
** 1. 単語数を数えて配列のメモリを確保
** 2. 文字列を走査し、各単語を切り出して配列に格納
** 3. 配列の最後にNULLポインタをセット
*/
char **ft_split(char *str, char *charset)
{
	char **r;
	int i;
	int j;
	int start;

	/* 単語数 + 終端のNULLポインタ分のメモリを確保 */
	r = malloc(sizeof(char *) * (get_words_count(str, charset) + 1));
	if (!r)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		/* 次の単語の開始位置まで区切り文字をスキップ */
		while (str[i] && is_charset(str[i], charset))
			i++;
		start = i;
		/* 単語の終了位置（次の区切り文字または文字列の最後）まで進める */
		while (str[i] && !is_charset(str[i], charset))
			i++;
		/* 単語が存在する場合（start < i）、単語を作成して配列に格納 */
		if (i > start)
			r[j++] = create_word(str, start, i);
	}
	r[j] = 0; /* 配列の終端をNULLにする */
	return (r);
}
