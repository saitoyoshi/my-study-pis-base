#include <stdio.h>

char *ft_convert_base(char *nbr, char *base_from, char *base_to);

int main(void)
{
    char *result;

    /* テスト1: 10進数 -> 2進数 */
    result = ft_convert_base("42", "0123456789", "01");
    printf("42 (10進) -> 2進: %s\n", result);
    
    /* テスト2: 2進数 -> 16進数 */
    result = ft_convert_base("101010", "01", "0123456789ABCDEF");
    printf("101010 (2進) -> 16進: %s\n", result);
    
    /* テスト3: 負の数 */
    result = ft_convert_base("-42", "0123456789", "0123456789ABCDEF");
    printf("-42 (10進) -> 16進: %s\n", result);
    
    return 0;
}
