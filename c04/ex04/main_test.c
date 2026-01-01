/* main_test.c */
#include <stdio.h>
#include <limits.h>

void ft_putnbr_base(int nbr, char *base);

int main(void)
{
    // --- 1. 基本的な10進数 ---
    printf("1. Decimal (42): ");
    fflush(stdout); // ★これが必要！printfの溜まった中身を全部出す
    ft_putnbr_base(42, "0123456789");
    printf("\n");

    printf("2. Decimal (-42): ");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(-42, "0123456789");
    printf("\n");

    // --- 2. エッジケース (INT_MIN) ---
    printf("3. INT_MIN: ");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(INT_MIN, "0123456789");
    printf("\n");

    // --- 3. 2進数 (Binary) ---
    printf("4. Binary (42 -> 101010): ");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(42, "01");
    printf("\n");

    // --- 4. 16進数 (Hex) ---
    printf("5. Hex (-42 -> -2A): ");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(-42, "0123456789ABCDEF");
    printf("\n");

    // --- 5. 8進数 (poneyvif) ---
    printf("6. Poneyvif (42 -> vn): ");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(42, "poneyvif");
    printf("\n");

    // --- 6. エラー処理 ---
    printf("7. Invalid (Empty): [");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(42, "");
    printf("]\n");

    printf("8. Invalid (Len 1): [");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(42, "0");
    printf("]\n");

    printf("9. Invalid (Duplicate): [");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(42, "01230");
    printf("]\n");

    printf("10. Invalid (Plus/Minus): [");
    fflush(stdout); // ★ここにも
    ft_putnbr_base(42, "0123+5");
    printf("]\n");

    return (0);
}
