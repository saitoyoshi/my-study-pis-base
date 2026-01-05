#include <unistd.h>

void fill(char *s, int *a, int n)
{
	int i;

	i = 0;
	while (s[i] && i < n)
	{
		a[(unsigned int)s[i]] = 1;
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
	fill(argv[2], t, 256);
	i = 0;
	while (argv[1][i])
	{
		if (t[(unsigned int)argv[1][i]] == 1)
		{
			write(1, &argv[1][i], 1);
			t[(unsigned int)argv[1][i]] = 2;
		}
		i++;
	}
	write(1, "\n", 1);
	return 0;
}
