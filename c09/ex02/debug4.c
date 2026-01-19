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
    int cond1, cond2, cond3, cond4, ok;

    /* Test2と同じ */
    r = ft_split("aaa  bbb   ccc", " ");
    
    cond1 = (count_elements(r) == 3);
    cond2 = str_equal(r[0], "aaa");
    cond3 = str_equal(r[1], "bbb");
    cond4 = str_equal(r[2], "ccc");
    
    ft_putstr("cond1 (count==3): "); ft_putchar(cond1 + '0'); ft_putstr("\n");
    ft_putstr("cond2 (r[0]==aaa): "); ft_putchar(cond2 + '0'); ft_putstr("\n");
    ft_putstr("cond3 (r[1]==bbb): "); ft_putchar(cond3 + '0'); ft_putstr("\n");
    ft_putstr("cond4 (r[2]==ccc): "); ft_putchar(cond4 + '0'); ft_putstr("\n");
    
    ok = (cond1 && cond2 && cond3 && cond4);
    ft_putstr("final ok: "); ft_putchar(ok + '0'); ft_putstr("\n");
    return 0;
}
