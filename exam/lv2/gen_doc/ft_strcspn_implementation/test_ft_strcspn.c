#include <stdio.h>
#include <stdlib.h>
#include <string.h>

size_t ft_strcspn(const char *s, const char *reject);

void check(const char *s, const char *reject)
{
	size_t res_ft;
	size_t res_std;

	res_ft = ft_strcspn(s, reject);
	res_std = strcspn(s, reject);

	if (res_ft == res_std)
	{
		printf("[OK] s:\"%s\", reject:\"%s\" -> %zu\n", s, reject, res_ft);
	}
	else
	{
		printf("[KO] s:\"%s\", reject:\"%s\"\n", s, reject);
		printf("   ft_strcspn: %zu\n", res_ft);
		printf("   strcspn   : %zu\n", res_std);
	}
}

int main(void)
{
	check("hello", "l");
	check("hello", "z");
	check("hello", "");
	check("", "abc");
	check("", "");
	check("abcdef", "fed");
	check("123456", "45");
	return (0);
}
