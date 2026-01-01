/* main.c */
#include <stdio.h>

int ft_iterative_factorial(int nb);

int main(void)
{
    // Case 1: 負の数 (無効な引数 -> 0)
    printf("ft_iterative_factorial(-5) = %d\n", ft_iterative_factorial(-5));

    // Case 2: 0の階乗 (0! = 1)
    printf("ft_iterative_factorial(0)  = %d\n", ft_iterative_factorial(0));

    // Case 3: 1の階乗 (1! = 1)
    printf("ft_iterative_factorial(1)  = %d\n", ft_iterative_factorial(1));

    // Case 4: 小さな数 (5! = 120)
    printf("ft_iterative_factorial(5)  = %d\n", ft_iterative_factorial(5));

    // Case 5: 中くらいの数 (10! = 3628800)
    printf("ft_iterative_factorial(10) = %d\n", ft_iterative_factorial(10));

    // 参考: 13!以上は int (32bit) ではオーバーフローしますが、
    // 課題文に「オーバーフローは考慮しなくてよい」とあるためテストから除外します。

    return (0);
}
