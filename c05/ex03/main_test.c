/* main_test.c */
#include <stdio.h>

int ft_recursive_power(int nb, int power);

int main(void)
{
    // --- 1. 基本的な正の数のテスト ---
    // 2^4 = 16
    printf("1. 2^4 = %d\n", ft_recursive_power(2, 4));

    // 3^3 = 27
    printf("2. 3^3 = %d\n", ft_recursive_power(3, 3));

    // --- 2. 0乗のテスト (ベースケース) ---
    // 5^0 = 1
    printf("3. 5^0 = %d\n", ft_recursive_power(5, 0));

    // --- 3. 特別ルール: 0の0乗 ---
    // 0^0 = 1 (仕様により定義)
    printf("4. 0^0 = %d\n", ft_recursive_power(0, 0));

    // --- 4. 負の指数のテスト ---
    // Iterative版と同様、負の指数は0を返すのが一般的です
    // (再帰で無限ループにならないための停止条件としても重要)
    // 2^-2 = 0
    printf("5. 2^-2 = %d\n", ft_recursive_power(2, -2));

    // --- 5. 負の基数のテスト ---
    // (-2)^2 = 4 (偶数乗はプラス)
    printf("6. (-2)^2 = %d\n", ft_recursive_power(-2, 2));

    // (-2)^3 = -8 (奇数乗はマイナス)
    printf("7. (-2)^3 = %d\n", ft_recursive_power(-2, 3));

    // --- 6. 0の累乗 ---
    // 0^5 = 0
    printf("8. 0^5 = %d\n", ft_recursive_power(0, 5));

    return (0);
}
