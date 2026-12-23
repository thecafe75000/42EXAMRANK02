#include <unistd.h>

int	main(int ac, char **av)
{
	int i;
	int word;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 0;
	word = 0;
	while (av[1][i])
	{
		while (av[1][i] == ' ' || av[1][i] == '\t')
			i++;
		// 读一个单词
		if (av[1][i] && word == 1)
			write(1, "   ", 3);
		while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
		{
			write(1, &av[1][i], 1);
			i++;
		}
		if (word == 0)
			word = 1;
	}
	write(1, "\n", 1);
	return (0);
}
