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

void rev(char *s)
{
	int len;
	int i;
	int cnt_max;

	len = ft_strlen(s);
	if (len % 2 == 0)
		cnt_max = len / 2 - 1;
	else
		cnt_max = len / 2;
	i = 0;
	while (i <= cnt_max)
	{
		swap(&s[i], &s[len - i - 1]);
		i++;
	}
}

char *join_minus(char *s)
{
	int len;
	char *p;
	char *t;

	len = ft_strlen(s);
	p = (char *)malloc(sizeof(char) * len + 1 + 1);
	t = p;
	*p = '-';
	p++;
	while (*s)
	{
		*p = *s;
		p++;
		s++;
	}
	*p = '\0';
	return t;
}

char *ft_itoi_base(long num, char *base_to)
{
	int mod;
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
		mod = num % base_n;
		s[t] = base_to[mod];
		t++;
		num /= base_n;
	}
	s[t] = '\0';
	rev(s);
	return s;
}

char *ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long num1;
	char *t;
	char *r;

	if (check_base(base_from) != 1 || check_base(base_to) != 1)
		return NULL;
	num1 = ft_atoi_base(nbr, base_from);
	if (num1 == 0)
	{
		t = (char *)malloc(sizeof(char) + 1);
		*t = '0';
		*(t + 1) = '\0';
		return t;
	}
	if (num1 > 0)
		return ft_itoi_base(num1, base_to);
	r = ft_itoi_base(-num1, base_to);
	return join_minus(r);
}
