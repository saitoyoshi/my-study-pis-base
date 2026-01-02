/* main_test.c */
#include <stdio.h>
#include <limits.h>

int ft_is_prime(int nb);

int main(void)
{
    // --- 1. 素数ではない基本数 (0, 1) ---
    printf("1. 0 -> 0 : %d\n", ft_is_prime(0));
    printf("2. 1 -> 0 : %d\n", ft_is_prime(1));

    // --- 2. 小さな素数 ---
    printf("3. 2 -> 1 : %d\n", ft_is_prime(2));
    printf("4. 3 -> 1 : %d\n", ft_is_prime(3));
    printf("5. 5 -> 1 : %d\n", ft_is_prime(5));
    printf("6. 7 -> 1 : %d\n", ft_is_prime(7));
    printf("7. 11 -> 1 : %d\n", ft_is_prime(11));
    printf("8. 13 -> 1 : %d\n", ft_is_prime(13));

    // --- 3. 合成数 (素数ではない数) ---
    printf("9. 4 -> 0 : %d\n", ft_is_prime(4));
    printf("10. 6 -> 0 : %d\n", ft_is_prime(6));
    printf("11. 9 -> 0 : %d\n", ft_is_prime(9));
    printf("12. 10 -> 0 : %d\n", ft_is_prime(10));
    printf("13. 25 -> 0 : %d\n", ft_is_prime(25));

    // --- 4. 負の数 (素数ではない) ---
    printf("14. -5 -> 0 : %d\n", ft_is_prime(-5));
    printf("15. -1 -> 0 : %d\n", ft_is_prime(-1));

    // --- 5. 大きな数 ---
    // INT_MAX (2147483647) はメルセンヌ素数です
    // ※効率の悪いアルゴリズムだと、ここでタイムアウト(TL)する可能性があります
    printf("16. INT_MAX -> 1 : %d\n", ft_is_prime(INT_MAX));

    // INT_MAX - 1 (偶数なので素数ではない)
    printf("17. INT_MAX-1 -> 0 : %d\n", ft_is_prime(INT_MAX - 1));

    return (0);
}
