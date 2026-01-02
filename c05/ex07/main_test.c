/* main_test.c */
#include <stdio.h>
#include <limits.h>

int ft_find_next_prime(int nb);

int main(void)
{
    // --- 1. 2未満の数 (答えはすべて 2) ---
    printf("1. next_prime(-5) -> 2 : %d\n", ft_find_next_prime(-5));
    printf("2. next_prime(0)  -> 2 : %d\n", ft_find_next_prime(0));
    printf("3. next_prime(1)  -> 2 : %d\n", ft_find_next_prime(1));

    // --- 2. すでに素数の数 (自分自身を返す) ---
    printf("4. next_prime(2)  -> 2 : %d\n", ft_find_next_prime(2));
    printf("5. next_prime(3)  -> 3 : %d\n", ft_find_next_prime(3));
    printf("6. next_prime(13) -> 13 : %d\n", ft_find_next_prime(13));

    // --- 3. 合成数 (次の素数を返す) ---
    printf("7. next_prime(4)  -> 5 : %d\n", ft_find_next_prime(4));
    printf("8. next_prime(8)  -> 11 : %d\n", ft_find_next_prime(8));
    printf("9. next_prime(14) -> 17 : %d\n", ft_find_next_prime(14));

    // --- 4. 大きな数 ---
    // INT_MAX (2147483647) は素数です。
    // 素数判定が高速でないと、ここでタイムアウトします。
    printf("10. next_prime(INT_MAX) -> %d : %d\n", INT_MAX, ft_find_next_prime(INT_MAX));

    // INT_MAX より少し小さい数からスタート
    // 2147483640 の次は 2147483647 です。
    printf("11. next_prime(INT_MAX-7) -> %d : %d\n", INT_MAX, ft_find_next_prime(INT_MAX - 7));

    return (0);
}
