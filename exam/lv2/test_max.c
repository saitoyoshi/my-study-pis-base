#include <stdio.h>

int		max(int* tab, unsigned int len);

int	main(void)
{
	int arr1[] = {1, 2, 3, 4, 5};
	int arr2[] = {-1, -5, -3, -10};
	int arr3[] = {10, 20, 5, 100, 3};
	int arr4[] = {42};
	int arr5[] = {}; // Empty array (conceptually, though C syntax might warn or treat as size 0 if GCC allows)

	printf("Test 1 (1, 2, 3, 4, 5): %d (Expected: 5)\n", max(arr1, 5));
	printf("Test 2 (-1, -5, -3, -10): %d (Expected: -1)\n", max(arr2, 4));
	printf("Test 3 (10, 20, 5, 100, 3): %d (Expected: 100)\n", max(arr3, 5));
	printf("Test 4 (42): %d (Expected: 42)\n", max(arr4, 1));
	printf("Test 5 (Empty, len 0): %d (Expected: 0)\n", max(arr5, 0));

	return (0);
}
