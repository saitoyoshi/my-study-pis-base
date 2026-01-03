/* main_test.c */
#include <stdio.h>

int ft_ten_queens_puzzle(void);

int main(void)
{
    int total_count;

    // 関数を実行 (ここで大量の解が標準出力に表示されるはずです)
    total_count = ft_ten_queens_puzzle();

    // 戻り値を、識別しやすいプレフィックスをつけて表示
    // (標準出力の最後に出力されます)
    printf("RETURN_VALUE:%d\n", total_count);

    return (0);
}
