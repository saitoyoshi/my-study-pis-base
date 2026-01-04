#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int argc, char **argv)
{
	int wflag;
	int sflag;
	int i;

	i = 0;
	wflag = 0;
	sflag = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			if (argv[1][i] == '\t' || argv[1][i] == ' ')
			{
				sflag = 1;
			}
			else
			{
				wflag = 1;
				sflag = 0;
			}
			if (wflag == 1 && sflag == 1)
				break;
			if (wflag == 1)
			{
				ft_putchar(argv[1][i]);
			}
			i++;
		}
	}
	ft_putchar('\n');
	return 0;
}
