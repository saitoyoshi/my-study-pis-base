#include "ft.h"

int main(void)
{
    int r;
    
    r = ft_strcmp("bbb", "bbb");
    ft_putstr("strcmp(bbb,bbb)=");
    if (r == 0) ft_putstr("0");
    else if (r > 0) ft_putstr(">0");
    else ft_putstr("<0");
    ft_putstr("\n");
    
    r = ft_strcmp("aaa", "aaa");
    ft_putstr("strcmp(aaa,aaa)=");
    if (r == 0) ft_putstr("0");
    else ft_putstr("!=0");
    ft_putstr("\n");
    
    return 0;
}
