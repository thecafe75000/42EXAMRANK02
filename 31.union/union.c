
// union = 所有出现过的字符（并集）
#include <unistd.h>

int	is_showed(char c, char *str, int pos)
{
	int	i;

	i = 0;
	while (i < pos)
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	int	i;
	int	j;

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 0;
	// 遍历第一个字符串，输出此前没有在该字符串中出现过的字符，也就是输出其中第一次出现的字符
	while (av[1][i])
	{
		if (!is_showed(av[1][i], av[1], i))
			write(1, &av[1][i], 1);
		i++;
	}
	j = 0;
	// 遍历第二个字符串，只输出两个字符串中此前都没有出现过的字符
	while (av[2][j])
	{
		if (!is_showed(av[2][j], av[1], i) && !is_showed(av[2][j], av[2], j))
			write(1, &av[2][j], 1);
		j++;
	}
	write(1, "\n", 1);
	return (0);
}
