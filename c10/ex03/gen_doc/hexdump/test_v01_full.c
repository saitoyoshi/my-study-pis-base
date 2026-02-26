#include <stdio.h>

#define main original_main
#include "v0.1_design.c"
#undef main

int main(void)
{
	printf("========== テスト開始 ==========\n\n");

	// テスト用のデータ
	char test_buf1[] = "Hello World!123"; // 15バイト
	char test_buf2[] = "Hi\n"; // 3バイト (改行コード = 制御文字を含む)

	printf(
		"[1] print_hex_line のテスト (15バイト: データ不足時はパディング)\n");
	// 厳密な正解フォーマットは本家コマンドに合わせますが、ここでは参考値です
	printf("Expected: 48 65 6c 6c 6f 20 57 6f  72 6c 64 21 31 32 33   \n");
	printf("Got     : ");
	fflush(stdout);
	print_hex_line(test_buf1, 15);
	printf("\n\n");

	printf("[2] print_ascii_line のテスト (15バイト)\n");
	printf("Expected: Hello World!123\n");
	printf("Got     : ");
	fflush(stdout);
	print_ascii_line(test_buf1, 15);
	printf("\n\n");

	printf("[3] print_ascii_line のテスト (制御文字含む)\n");
	// '\n' は表示できない制御文字のため '.' になるはず
	printf("Expected: Hi.\n");
	printf("Got     : ");
	fflush(stdout);
	print_ascii_line(test_buf2, 3);
	printf("\n\n");

	printf("========== テスト終了 ==========\n");
	return 0;
}
