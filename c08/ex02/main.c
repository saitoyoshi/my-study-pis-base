/* ex02 テストコード - ABS マクロのテスト */
#include "ft_abs.h"
#include <stdio.h>

int main(void)
{
	/* 正の数 */
	printf("ABS(5) = %d\n", ABS(5));

	/* 負の数 */
	printf("ABS(-5) = %d\n", ABS(-5));

	/* ゼロ */
	printf("ABS(0) = %d\n", ABS(0));

	/* 変数 */
	int a = -42;
	printf("ABS(a) where a = -42: %d\n", ABS(a));

	/* 式 */
	printf("ABS(3 - 10) = %d\n", ABS(3 - 10));

	return (0);
}
