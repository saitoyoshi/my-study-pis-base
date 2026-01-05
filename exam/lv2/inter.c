#include <unistd.h>

void init_table(char *s, int *table)
{
	int i;

	i = 0;
	while (i < 256)
	{
		table[i] = 0;
		i++;
	}
	i = 0;
	while (s[i])
	{
		table[(unsigned char)s[i]] = 1;
		i++;
	}
}

int main(int argc, char **argv)
{
	int i;
	int t[256];

	if (argc != 3)
	{
		write(1, "\n", 1);
		return 0;
	}
	init_table(argv[2], t);
	i = 0;
	while (argv[1][i])
	{
		if (t[(unsigned char)argv[1][i]] == 1)
		{
			write(1, &argv[1][i], 1);
			t[(unsigned char)argv[1][i]] = 2;
		}
		i++;
	}
	write(1, "\n", 1);
	return 0;
}
