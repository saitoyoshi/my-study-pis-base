/* main_test.c */
#include <stdio.h>

int ft_fibonacci(int index);

int main(void)
{
    // --- 1. 定義通りの基本ケース ---
    // Index 0 -> 0
    printf("1. Index 0: %d\n", ft_fibonacci(0));

    // Index 1 -> 1
    printf("2. Index 1: %d\n", ft_fibonacci(1));

    // Index 2 -> 1 (0 + 1)
    printf("3. Index 2: %d\n", ft_fibonacci(2));

    // Index 3 -> 2 (1 + 1)
    printf("4. Index 3: %d\n", ft_fibonacci(3));

    // Index 4 -> 3 (1 + 2)
    printf("5. Index 4: %d\n", ft_fibonacci(4));

    // Index 5 -> 5 (2 + 3)
    printf("6. Index 5: %d\n", ft_fibonacci(5));

    // Index 6 -> 8 (3 + 5)
    printf("7. Index 6: %d\n", ft_fibonacci(6));

    // --- 2. 少し大きめの数 ---
    // Index 10 -> 55
    printf("8. Index 10: %d\n", ft_fibonacci(10));

    // --- 3. エラー処理 (負のインデックス) ---
    // Index -1 -> -1
    printf("9. Index -1: %d\n", ft_fibonacci(-1));

    // Index -42 -> -1
    printf("10. Index -42: %d\n", ft_fibonacci(-42));

    return (0);
}
