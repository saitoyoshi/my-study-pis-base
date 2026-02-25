#ifndef DO_OP_H
#define DO_OP_H

typedef int (*t_op)(int, int);
int op_add(int a, int b);
int op_sub(int a, int b);
int op_mul(int a, int b);
int op_div(int a, int b);
int op_mod(int a, int b);
int ft_atoi(char *str);
void ft_putnbr(int nb);
void ft_putstr(char *str);

#endif
