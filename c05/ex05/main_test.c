/* main_test.c */
#include <stdio.h>
#include <limits.h>

int ft_sqrt(int nb);

int main(void)
{
    // --- 1. 完全平方数 (Positive Cases) ---
    printf("1. sqrt(1) -> 1 : %d\n", ft_sqrt(1));
    printf("2. sqrt(4) -> 2 : %d\n", ft_sqrt(4));
    printf("3. sqrt(9) -> 3 : %d\n", ft_sqrt(9));
    printf("4. sqrt(16) -> 4 : %d\n", ft_sqrt(16));
    printf("5. sqrt(100) -> 10 : %d\n", ft_sqrt(100));
    printf("6. sqrt(81) -> 9 : %d\n", ft_sqrt(81));

    // --- 2. 完全平方数ではない数 (Negative Cases -> 0) ---
    printf("7. sqrt(2) -> 0 : %d\n", ft_sqrt(2));
    printf("8. sqrt(3) -> 0 : %d\n", ft_sqrt(3));
    printf("9. sqrt(5) -> 0 : %d\n", ft_sqrt(5));
    printf("10. sqrt(10) -> 0 : %d\n", ft_sqrt(10));

    // --- 3. エッジケース (0, 負の数) ---
    printf("11. sqrt(0) -> 0 : %d\n", ft_sqrt(0));
    printf("12. sqrt(-4) -> 0 : %d\n", ft_sqrt(-4));
    printf("13. sqrt(-100) -> 0 : %d\n", ft_sqrt(-100));

    // --- 4. 大きな数 (int max 付近) ---
    // 46340 * 46340 = 2147395600
    printf("14. sqrt(2147395600) -> 46340 : %d\n", ft_sqrt(2147395600));

    // INT_MAX (素数なので0)
    printf("15. sqrt(INT_MAX) -> 0 : %d\n", ft_sqrt(INT_MAX));

    return (0);
}
