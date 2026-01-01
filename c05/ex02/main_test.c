/* main_test.c */
#include <stdio.h>

int ft_iterative_power(int nb, int power);

int main(void)
{
    // --- 基本的な正の数のテスト ---
    // 2^4 = 16
    printf("1. 2^4 = %d\n", ft_iterative_power(2, 4));

    // 3^3 = 27
    printf("2. 3^3 = %d\n", ft_iterative_power(3, 3));

    // --- 0乗のテスト (必ず1になるはず) ---
    // 5^0 = 1
    printf("3. 5^0 = %d\n", ft_iterative_power(5, 0));

    // --- 特別ルール: 0の0乗 ---
    // 0^0 = 1 (仕様により定義)
    printf("4. 0^0 = %d\n", ft_iterative_power(0, 0));

    // --- 負の指数のテスト (0になるはず) ---
    // 2^-2 = 0
    printf("5. 2^-2 = %d\n", ft_iterative_power(2, -2));

    // --- 負の基数のテスト ---
    // (-2)^2 = 4 (偶数乗はプラス)
    printf("6. (-2)^2 = %d\n", ft_iterative_power(-2, 2));

    // (-2)^3 = -8 (奇数乗はマイナス)
    printf("7. (-2)^3 = %d\n", ft_iterative_power(-2, 3));

    // --- 0の累乗 ---
    // 0^5 = 0
    printf("8. 0^5 = %d\n", ft_iterative_power(0, 5));

    // --- 大きめの数 (int範囲内) ---
    // 10^5 = 100000
    printf("9. 10^5 = %d\n", ft_iterative_power(10, 5));

    return (0);
}
