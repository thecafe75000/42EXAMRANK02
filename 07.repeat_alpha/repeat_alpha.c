#include <unistd.h>

int	get_times(char c)
{
	int	times;

	if (c > 'A' && c <= 'Z')
		times = c - 'A' + 1;
	else if (c > 'a' && c <= 'z')
		times = c - 'a' + 1;
	else
		times = 1;
	return (times);
}

int	main(int argc, char **argv)
{
	int times;
	int i;

	i = 0;
	if (argc == 2)
	{
		while (argv[1][i])
		{
			times = get_times(argv[1][i]);
			while (times > 0)
			{
				write(1, &argv[1][i], 1);
				times--;
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
