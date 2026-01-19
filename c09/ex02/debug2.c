#include "ft.h"
#include <stdlib.h>

char **ft_split(char *str, char *charset);

int str_equal(char *s1, char *s2)
{
    return (ft_strcmp(s1, s2) == 0);
}

int main(void)
{
    char **r;

    r = ft_split("aaa  bbb   ccc", " ");
    
    ft_putstr("r[0]: ["); ft_putstr(r[0]); ft_putstr("]\n");
    ft_putstr("r[1]: ["); ft_putstr(r[1]); ft_putstr("]\n");
    ft_putstr("r[2]: ["); ft_putstr(r[2]); ft_putstr("]\n");
    
    ft_putstr("r[0]==aaa: "); ft_putchar(str_equal(r[0], "aaa") + '0'); ft_putstr("\n");
    ft_putstr("r[1]==bbb: "); ft_putchar(str_equal(r[1], "bbb") + '0'); ft_putstr("\n");
    ft_putstr("r[2]==ccc: "); ft_putchar(str_equal(r[2], "ccc") + '0'); ft_putstr("\n");
    return 0;
}
