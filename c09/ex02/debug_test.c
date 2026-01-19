#include "ft.h"
#include <stdlib.h>

char **ft_split(char *str, char *charset);

int main(void)
{
    char **r;
    int i;

    r = ft_split("aaa  bbb   ccc", " ");
    i = 0;
    ft_putstr("結果:\n");
    while (r[i] != NULL)
    {
        ft_putstr("[");
        ft_putstr(r[i]);
        ft_putstr("]\n");
        i++;
    }
    ft_putstr("要素数: ");
    ft_putchar('0' + i);
    ft_putstr("\n");
    return 0;
}
