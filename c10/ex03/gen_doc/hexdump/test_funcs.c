#include <stdio.h>

// v0.1_design.c の main 関数が衝突しないようにマクロで名前を一時的に変更してインクルードします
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
print_offset(0);
printf("\n\n");

printf("Expected: 00000010\nGot     : ");
print_offset(16);
printf("\n\n");

printf("Expected: 000000ff\nGot     : ");
print_offset(255);
printf("\n\n");

printf("Expected: 00000100\nGot     : ");
print_offset(256);
printf("\n\n");

printf("========== テスト終了 ==========\n");
return 0;
}
