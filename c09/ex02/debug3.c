#include "ft.h"
#include <stdlib.h>

char **ft_split(char *str, char *charset);

int count_elements(char **result)
{
    int i = 0;
    if (result == NULL)
        return (-1);
    while (result[i] != NULL)
        i++;
    return (i);
}

int str_equal(char *s1, char *s2)
{
    return (ft_strcmp(s1, s2) == 0);
}

int main(void)
{
    char **r;
    int ok;

    r = ft_split("aaa  bbb   ccc", " ");
    
    ft_putstr("count: "); ft_putchar(count_elements(r) + '0'); ft_putstr("\n");
    ft_putstr("eq0: "); ft_putchar(str_equal(r[0], "aaa") + '0'); ft_putstr("\n");
    ft_putstr("eq1: "); ft_putchar(str_equal(r[1], "bbb") + '0'); ft_putstr("\n");
    ft_putstr("eq2: "); ft_putchar(str_equal(r[2], "ccc") + '0'); ft_putstr("\n");
    
    ok = (count_elements(r) == 3 && str_equal(r[0], "aaa") &&
          str_equal(r[1], "bbb") && str_equal(r[2], "ccc"));
    ft_putstr("ok: "); ft_putchar(ok + '0'); ft_putstr("\n");
    return 0;
}
