#include <stdio.h>

int ft_atoi_base(char *str, char *base);

int main(void)
{
    // --- 正常系テスト ---

    // 1. 10進数 (Decimal)
    // "  -42" -> -42
    printf("%d\n", ft_atoi_base("  -42", "0123456789"));

    // 2. 2進数 (Binary)
    // "101010" -> 42
    printf("%d\n", ft_atoi_base("101010", "01"));

    // 3. 16進数 (Hex)
    // "-2A" -> -42 (2*16 + 10 = 42)
    printf("%d\n", ft_atoi_base("-2A", "0123456789ABCDEF"));

    // 4. 16進数 小文字
    // "ff" -> 255
    printf("%d\n", ft_atoi_base("ff", "0123456789abcdef"));

    // 5. 8進数 (poneyvif)
    // "vn" (52 in octal) -> 42
    // p=0, o=1, n=2, e=3, y=4, v=5, i=6, f=7
    printf("%d\n", ft_atoi_base("vn", "poneyvif"));

    // --- エッジケース ---

    // 6. 符号の連続
    // "--10" (binary) -> 2
    printf("%d\n", ft_atoi_base("--10", "01"));

    // 7. 途中終了
    // "1020" (binary) -> 2 ('2'はbinaryにないのでそこで止まる)
    printf("%d\n", ft_atoi_base("1020", "01"));

    // --- 異常系テスト (0を返すべき) ---

    // 8. baseが空
    printf("%d\n", ft_atoi_base("42", ""));

    // 9. baseが1文字
    printf("%d\n", ft_atoi_base("42", "0"));

    // 10. baseに重複あり ("1"が重複)
    printf("%d\n", ft_atoi_base("10", "011"));

    // 11. baseに + がある
    printf("%d\n", ft_atoi_base("10", "01+"));

    // 12. baseにスペースがある
    printf("%d\n", ft_atoi_base("10", "01 "));

    return (0);
}
