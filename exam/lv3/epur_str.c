#include <unistd.h>

void epur_str(char *str)
{
	// インデックス変数 i を 0 で初期化する
	int i = 0;
	// 最初の単語フラグ first_word を 1 で初期化する
	int first_word = 1;
	// 文字列 str が終端 '\0' に達するまでループする (while)
	while (str[i] != '\0')
	{
		while (str[i] == ' ' || str[i] == '\t')
		{
			i++;
		}
		if (str[i] == '\0')
			break;
		// スペース ' ' またはタブ '\t' の場合はインデックス i を進めるループ
		// (while)
		// もし文字列の終端 '\0' に達していたらループを抜ける (break)
		if (first_word == 0)
		{
			write(1, " ", 1);
		}
		first_word = 0;
		// もし最初の単語フラグ first_word が 0 なら
		// 1文字のスペース ' ' を標準出力(1)に書き出す (write)
		// 最初の単語フラグ first_word を 0 に更新する

		// 文字列の終端 '\0' ではなく、かつスペース ' ' でもなく、かつタブ '\t'
		// でもない間ループ (while)
		while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t')
		{
			write(1, &str[i], 1);
			i++;
			// 現在の文字 str[i] を1文字標準出力(1)に書き出す (write)
			// インデックス i を進める
		}
	}
}

int main(int argc, char **argv)
{
	// 引数の数がちょうど 2 (プログラム名 + 引数1つ) の場合
	if (argc == 2)
	{
		epur_str(argv[1]);
		// epur_str処理を引数 argv[1] を用いて実行する
	}
	write(1, "\n", 1);
	return 0;
	// 改行 '\n' を標準出力(1)に書き出す (write)
	// 0 を返す
}
