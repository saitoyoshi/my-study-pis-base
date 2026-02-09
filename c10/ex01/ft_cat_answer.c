/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cat_answer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   参考解答 - ft_cat */
/*                                                                            */
/* ************************************************************************** */

#include <errno.h>
#include <fcntl.h>
#include <libgen.h>
#include <string.h>
#include <unistd.h>

#define BUFFER_SIZE 4096

/*
** 標準エラー出力に文字列を出力する
*/
void ft_putstr_fd(char *str, int fd)
{
	int i;

	if (!str)
		return;
	i = 0;
	while (str[i])
		i++;
	write(fd, str, i);
}

/*
** エラーメッセージを標準エラー出力に出力する
** 形式: プログラム名: ファイル名: エラーメッセージ
*/
void print_error(char *prog_name, char *filename)
{
	ft_putstr_fd(prog_name, 2);
	ft_putstr_fd(": ", 2);
	ft_putstr_fd(filename, 2);
	ft_putstr_fd(": ", 2);
	ft_putstr_fd(strerror(errno), 2);
	ft_putstr_fd("\n", 2);
}

/*
** ファイルディスクリプタからデータを読み込み、標準出力に書き出す
** 戻り値: 成功時0、失敗時1
*/
int output_fd(int fd, char *prog_name, char *filename)
{
	char buf[BUFFER_SIZE];
	int bytes_read;

	bytes_read = read(fd, buf, BUFFER_SIZE);
	while (bytes_read > 0)
	{
		write(1, buf, bytes_read);
		bytes_read = read(fd, buf, BUFFER_SIZE);
	}
	if (bytes_read == -1)
	{
		print_error(prog_name, filename);
		return (1);
	}
	return (0);
}

/*
** ファイルを開いて内容を出力する
** 戻り値: 成功時0、失敗時1
*/
int cat_file(char *filename, char *prog_name)
{
	int fd;
	int ret;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		print_error(prog_name, filename);
		return (1);
	}
	ret = output_fd(fd, prog_name, filename);
	close(fd);
	return (ret);
}

/*
** 2つの文字列を比較する
** 戻り値: 一致する場合0、それ以外は差分
*/
int ft_strcmp(char *s1, char *s2)
{
	int i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*
** メイン関数
** - 引数なし: 標準入力から読み込み、標準出力に書き出す
** - 引数あり: 各ファイルを順に処理（"-" は標準入力として扱う）
** - エラーがあっても処理を継続し、最後にエラーがあれば1を返す
*/
int main(int argc, char **argv)
{
	int i;
	int exit_status;
	char *prog_name;

	prog_name = basename(argv[0]);
	exit_status = 0;
	// 引数がない場合は標準入力から出力
	if (argc == 1)
	{
		exit_status = output_fd(0, prog_name, "stdin");
		return (exit_status);
	}
	// 引数がある場合は各ファイルを処理
	i = 1;
	while (i < argc)
	{
		// "-" の場合は標準入力から読み込む
		if (ft_strcmp(argv[i], "-") == 0)
		{
			if (output_fd(0, prog_name, "stdin") != 0)
				exit_status = 1;
		}
		else
		{
			// 通常のファイルを処理
			if (cat_file(argv[i], prog_name) != 0)
				exit_status = 1;
		}
		i++;
	}
	return (exit_status);
}

/*
** 設計ポイント:
**
** 1. エラーハンドリング
**    - 全てのエラーメッセージは標準エラー出力(fd=2)に出力
**    - strerror(errno)でシステムのエラーメッセージを取得
**    - basename()でプログラム名のみを取得（パスを除外）
**
** 2. 終了ステータス
**    - エラーがあっても処理を継続
**    - 一度でもエラーがあれば exit_status を 1 に設定（上書きしない）
**
** 3. "-" の処理
**    - 引数 "-" は標準入力として扱う（本物のcatと同じ動作）
**
** 4. バッファサイズ
**    - 30kb未満の制限があるため、4096バイト（4kb）を使用
**    - スタック上に配置（mallocは使用不可）
**
** 5. ファイルディスクリプタ
**    - 0: 標準入力
**    - 1: 標準出力
**    - 2: 標準エラー出力
**    - open()で取得したfdは必ずclose()する
*/
