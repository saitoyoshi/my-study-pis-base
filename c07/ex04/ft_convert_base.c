#include <stdlib.h>

int ft_strlen(char *s);
int ft_is_space(char c);
int check_base(char *b);
int get_index(char c, char *s);
long ft_atoi_base(char *str, char *base);

void swap(char *a, char *b)
{
	char t;

	t = *a;
	*a = *b;
	*b = t;
}

char *rev(char *s)
{
	int len;
	int i;

	i = 0;
	len = ft_strlen(s);
	while (i < len / 2)
	{
		swap(&s[i], &s[len - i - 1]);
		i++;
	}
	return s;
}

char *join_minus(char *s)
{
	int len;
	char *p;
	char *head;

	len = ft_strlen(s);
	p = (char *)malloc(sizeof(char) * len + 1 + 1);
	head = p;
	*p = '-';
	p++;
	while (*s)
	{
		*p = *s;
		p++;
		s++;
	}
	*p = '\0';
	return head;
}

char *ft_itoi_base(long num, char *base_to)
{
	int base_n;
	char *s;
	int t;
	int cnt;

	cnt = 0;
	base_n = ft_strlen(base_to);
	t = num;
	while (t != 0)
	{
		t /= base_n;
		cnt++;
	}
	s = (char *)malloc(sizeof(char) * cnt + 1);
	if (s == NULL)
		return NULL;
	t = 0;
	while (num != 0)
	{
		s[t] = base_to[num % base_n];
		t++;
		num /= base_n;
	}
	s[t] = '\0';
	return rev(s);
}

char *ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long num;
	char *t;
	char *r;
	char *r2;

	if (check_base(base_from) != 1 || check_base(base_to) != 1)
		return NULL;
	num = ft_atoi_base(nbr, base_from);
	if (num == 0)
	{
		t = (char *)malloc(sizeof(char) + 1);
		*t = '0';
		*(t + 1) = '\0';
		return t;
	}
	if (num > 0)
		return ft_itoi_base(num, base_to);
	r = ft_itoi_base(-num, base_to);
	r2 = join_minus(r);
	free(r);
	return r2;
}
