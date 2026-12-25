
/*
	这题和union题的区别是：
		inter = 共同拥有的字符（交集）
		union = 所有出现过的字符（并集）
	实际上这两个题的代码结构有 80% 是一样的，区别只在于输出条件：
		inter: 在 s2 中找到才输出
		union: 只要以前没出现过就输出
*/
#include <unistd.h>

int	is_in_s2(char c, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (c == str[i])
			return (1);
		i++;
	}
	return (0);
}

int	is_showed(char c, char *str, int pos)
{
	int	i;

	i = 0;
	while (i < pos)
	{
		if (c == str[i])
			return (1);
		i++;
	}
	return (0);
}

int	main(int ac, char **av)
{
	int	i;

	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 0;
	while (av[1][i])
	{
		// 存在于第二个字符串中，并且是第一次出现在第一个字符串中的字符
		if (is_in_s2(av[1][i], av[2]) && !is_showed(av[1][i], av[1], i))
			write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
