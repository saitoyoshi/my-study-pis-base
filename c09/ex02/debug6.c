#include "ft.h"
#include <stdlib.h>

char **ft_split(char *str, char *charset);

int count_elements(char **result)
{
    int i = 0;
    if (result == NULL) return (-1);
    while (result[i] != NULL) i++;
    return (i);
}

int str_equal(char *s1, char *s2)
{
    return (ft_strcmp(s1, s2) == 0);
}

void free_result(char **result)
{
    int i = 0;
    if (result == NULL) return;
    while (result[i] != NULL) { free(result[i]); i++; }
    free(result);
}

int main(void)
{
    char **r;
    int ok;

    /* Test 1 を先に実行 */
    r = ft_split("aaa bbb ccc", " ");
    ok = (count_elements(r) == 3 && str_equal(r[0], "aaa") &&
          str_equal(r[1], "bbb") && str_equal(r[2], "ccc"));
    ft_putstr("Test1: "); ft_putchar(ok ? '1' : '0'); ft_putstr("\n");
    free_result(r);

    /* Test 2 */
    r = ft_split("aaa  bbb   ccc", " ");
    ft_putstr("Test2 elements: ");
    ft_putchar('0' + count_elements(r));
    ft_putstr("\n");
    
    ft_putstr("r[0]=["); ft_putstr(r[0]); ft_putstr("]\n");
    ft_putstr("r[1]=["); ft_putstr(r[1]); ft_putstr("]\n");
    ft_putstr("r[2]=["); ft_putstr(r[2]); ft_putstr("]\n");
    
    ok = (count_elements(r) == 3 && str_equal(r[0], "aaa") &&
          str_equal(r[1], "bbb") && str_equal(r[2], "ccc"));
    ft_putstr("Test2: "); ft_putchar(ok ? '1' : '0'); ft_putstr("\n");
    free_result(r);

    return 0;
}
