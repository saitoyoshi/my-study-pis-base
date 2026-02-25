#include <stdio.h>

// ft_is_sort関数のプロトタイプ宣言
int ft_is_sort(int *tab, int length, int (*f)(int, int));

// テスト用比較関数 (a - b を返す)
int cmp(int a, int b)
{
	return (a - b);
}

int main(void)
{
	int tab_asc[5] = {1, 2, 3, 4, 5};	 // 昇順
	int tab_desc[5] = {5, 4, 3, 2, 1};	 // 降順
	int tab_unsort[5] = {3, 1, 4, 5, 2}; // 未ソート
	int tab_same[5] = {4, 4, 4, 4, 4};	 // すべて同じ
	int tab_single[1] = {42};			 // 1要素のみ

	printf("Test 1 (Ascending)  - Expected: 1, Result: %d\n",
		   ft_is_sort(tab_asc, 5, &cmp));
	printf("Test 2 (Descending) - Expected: 1, Result: %d\n",
		   ft_is_sort(tab_desc, 5, &cmp));
	printf("Test 3 (Unsorted)   - Expected: 0, Result: %d\n",
		   ft_is_sort(tab_unsort, 5, &cmp));
	printf("Test 4 (All Same)   - Expected: 1, Result: %d\n",
		   ft_is_sort(tab_same, 5, &cmp));
	printf("Test 5 (One Elem)   - Expected: 1, Result: %d\n",
		   ft_is_sort(tab_single, 1, &cmp));

	return (0);
}
