#include <stdio.h>

// v0.1_design.c の main
// 関数と衝突しないよう、一時的に名前を変えてインクルードします
#define main original_main
#include "v0.1_design.c"
#undef main

int main(void)
{
	printf("========== テスト開始 ==========\n\n");

	// ft_strlen のテスト
	printf("[1] ft_strlen のテスト\n");
	printf("Expected: 5, Got: %d\n", ft_strlen("Hello"));
	printf("Expected: 0, Got: %d\n", ft_strlen(""));
	printf("\n");

	// print_offset のテスト
	printf("[2] print_offset のテスト\n");
	printf("Expected: 00000000\nGot     : ");
	fflush(stdout);
	print_offset(0);
	printf("\n\n");

	printf("Expected: 00000010\nGot     : ");
	fflush(stdout);
	print_offset(16);
	printf("\n\n");

	printf("Expected: 000000ff\nGot     : ");
	fflush(stdout);
	print_offset(255);
	printf("\n\n");

	printf("Expected: 00000100\nGot     : ");
	fflush(stdout);
	print_offset(256);
	printf("\n\n");

	printf("========== テスト終了 ==========\n");
	return 0;
}
