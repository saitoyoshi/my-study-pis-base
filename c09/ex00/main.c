#include <stdio.h>
void ft_putchar(char c);
void ft_swap(int *a, int *b);
void ft_putstr(char *str);
int ft_strlen(char *str);
int ft_strcmp(char *s1, char *s2);
int main(void)
{
	int one;
	int two;
	char *s1 = "hey";
	char *s2 = "hey";
	one = 1;
	two = 2;
	ft_putstr("hello world");
	ft_putchar('\n');
	ft_swap(&one, &two);
	printf("one: %d\n", one);
	printf("two: %d\n", two);
	printf("len of 'yes': %d", ft_strlen("yes"));
	return 0;
}
