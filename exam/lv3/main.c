#include <stdio.h>
#include <stdlib.h>

// ft_rrange のプロトタイプ宣言
int *ft_rrange(int start, int end);

// テスト用の補助関数
void test_ft_rrange(int start, int end)
{
	int *res;
	int size;
	int i;

	printf("Test: start = %d, end = %d\n", start, end);
	res = ft_rrange(start, end);

	// サイズの計算 (絶対値を取得して + 1)
	if (end >= start)
		size = end - start + 1;
	else
		size = start - end + 1;

	printf("Result: [");
	if (res != NULL)
	{
		for (i = 0; i < size; i++)
		{
			printf("%d", res[i]);
			if (i < size - 1)
				printf(", ");
		}
		free(res); // 確保したメモリの解放
	}
	else
	{
		printf("NULL");
	}
	printf("]\n\n");
}

int main(void)
{
	printf("=== ft_rrange test start ===\n\n");

	// 例1: (1, 3) -> 3, 2, 1
	test_ft_rrange(1, 3);

	// 例2: (-1, 2) -> 2, 1, 0, -1
	test_ft_rrange(-1, 2);

	// 例3: (0, 0) -> 0
	test_ft_rrange(0, 0);

	// 例4: (0, -3) -> -3, -2, -1, 0
	test_ft_rrange(0, -3);

	return (0);
}
