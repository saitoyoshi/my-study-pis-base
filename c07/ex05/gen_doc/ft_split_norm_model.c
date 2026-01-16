#include <stdlib.h>
#include "ft_split.h"

/*
** count_words: 生成される単語の数をカウントする関数
**
** @param str     : 分割対象の文字列
** @param charset : 区切り文字（セパレータ）の集合
** @return        : 単語数 + 1（最後のNULLポインタ分を含んだ数）
**
** [解説]
** 文字列を先頭から1文字ずつ見ていき、「単語の始まり」を見つけた回数を数えます。
** 「単語の始まり」とは、「現在の文字が区切り文字ではなく」かつ
** 「直前の文字が区切り文字である（または現在が文字列の先頭である）」場合のことです。
*/
int	count_words(char *str, char *charset)
{
	int	i;
	int	count;

	count = 1; // 最後に配列を終端させるNULLポインタの分として、最初から1を確保しておきます。
	i = 0;
	while (str[i]) // 文字列の終端（'\0'）に達するまでループ
	{
		// ロジック:
		// 1. in(str[i], charset) == 0  -> 現在の文字は区切り文字ではない（単語の一部）
		// 2. (i == 0 || in(str[i - 1], charset)) -> 先頭、または直前が区切り文字だった
		// この両方を満たすとき、ここから新しい単語が始まっていると判断できます。
		if ((i == 0 || in(str[i - 1], charset)) && !in(str[i], charset))
			count++;
		i++;
	}
	return (count);
}

/*
** allocate_tab: 結果を格納するためのポインタ配列をメモリ確保する関数
**
** @param str     : 分割対象の文字列
** @param charset : 区切り文字
** @return        : 確保され、中身がNULLで初期化された配列へのポインタ
**
** [解説]
** count_wordsで計算したサイズに基づいて、char* 型の配列（char**）をmallocします。
** 安全のため、確保した配列の全要素を一旦 NULL で初期化しておきます。
** これにより、後でどこで処理が中断しても、配列の末尾が保証されます。
*/
char	**allocate_tab(char *str, char *charset)
{
	int		words;
	char	**tab;
	int		i;

	words = count_words(str, charset);

	// ポインタの配列を確保します。サイズは (char* のサイズ) × (単語数) です。
	// wordsには既にNULL終端分が含まれていますが、安全マージンとして+1しても問題ありません（本コードでは+1しています）。
	tab = malloc(sizeof(char *) * (words + 1));
	if (!tab)
		return (NULL); // メモリ確保に失敗した場合（重要）

	// 配列をすべてNULLで埋めます
	i = 0;
	while (i < words + 1)
	{
		tab[i] = NULL;
		i++;
	}
	return (tab);
}

/*
** create_word: 文字列の一部を切り出して、新しい単語文字列を作成する関数
**
** @param str     : 元の文字列
** @param start   : 切り出し開始位置（インデックス）
** @param end     : 切り出し終了位置（インデックス）
** @param charset : 区切り文字セット（単語に含めない文字を確認するため）
** @return        : 作成された単語へのポインタ。失敗または空の場合はNULL。
**
** [解説]
** 指定された範囲 [start, end) にある文字を、区切り文字を除いて新しいメモリにコピーします。
** mallocでメモリを確保し、最後にヌル文字 '\0' を付加して文字列として完成させます。
*/
char	*create_word(char *str, int start, int end, char *charset)
{
	char	*word;
	char	*ptr;
	int		i;

	// 必要なメモリサイズを計算して確保
	// (end - start + 1) は最大長ですが、区切り文字を除くと実際は短くなる可能性があります。
	// しかし、少なすぎるよりは多めに確保する方が安全です。
	ptr = malloc(sizeof(char) * (end - start + 1));
	if (!ptr)
		return (NULL);

	word = ptr; // 確保したメモリの先頭アドレスを保存しておく（return用）
	i = start;
	while (i < end)
	{
		// 区切り文字でない文字だけをコピーします
		if (!in(str[i], charset))
		{
			*ptr = str[i];
			ptr++; // 書き込み先のポインタを進める
		}
		i++;
	}
	*ptr = '\0'; // 文字列の最後に必ずNULL文字を入れる（C言語のルール）

	// 【重要】もし何もコピーされなかった（長さ0の）場合
	// 例えば区切り文字が連続していた場所などで呼ばれた場合、空の文字列ができてしまいます。
	// この実装では空文字は配列に含めない仕様にするため、確保したメモリを解放してNULLを返します。
	if (ft_strlen(word) == 0)
	{
		free(word); // メモリリーク（解放忘れ）を防ぐためにここでfreeが必要
		return (NULL);
	}
	return (word);
}

/*
** ft_split: 文字列を指定された区切り文字で分割し、文字列の配列として返す関数
**
** @param str     : 分割対象の文字列
** @param charset : 区切り文字セット
** @return        : 分割された文字列の配列（最後はNULLポインタで終わる）
**
** [解説]
** 全体の流れ：
** 1. 結果用の配列を確保する (allocate_tab)
** 2. 文字列を最初から最後まで走査する
** 3. 「区切り文字」または「文字列の終端」を見つけたら、
**    そこまでを1つの区切りとして単語抽出を試みる (create_word)
** 4. 単語が抽出できたら配列に追加し、カーソルを進める
*/
char	**ft_split(char *str, char *charset)
{
	char	**result; // 結果として返す配列の先頭
	char	**cursor; // 配列書き込み用の現在位置ポインタ（tab[i]の代わり）
	int		start;    // 次の単語を探し始める開始位置
	int		i;        // 現在見ている文字の位置
	char	*word;    // 切り出された単語を受け取る変数

	result = allocate_tab(str, charset);
	if (!result)
		return (NULL);

	cursor = result; // カーソルを配列の先頭にセットする
	start = 0;
	i = 0;
	// 文字列の終わり（'\0'）の場所も含めてループを回すのがポイントです。
	// これにより、文字列の最後にある単語もループ内で処理できます。
	while (i < ft_strlen(str) + 1)
	{
		// 現在位置の文字が「区切り文字」であるか、または「文字列の終わり」であれば
		// 区切り位置として処理を行う
		if (in(str[i], charset) || str[i] == '\0')
		{
			// start から i までの範囲で単語作成を試みる
			word = create_word(str, start, i, charset);

			// 有効な単語が返ってきた場合のみ、配列に格納する
			if (word)
			{
				*cursor = word; // 配列にポインタを格納
				cursor++;       // 次の格納場所に移動
			}
			// 次の単語は、現在の区切り文字の次の文字からスタート
			start = i + 1;
		}
		i++;
	}
	return (result); // 完成した配列を返す
}
