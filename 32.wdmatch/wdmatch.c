
/*
	判断 str1 能不能用 str2 中的字符按顺序拼出来
	注意：
	不是要求字符连续出现，而是要求顺序一致
	也就是说，str1 里的每个字符，都要能在 str2 中依次找到

	如果整个 argv[1] 都能匹配成功，才输出完整的 argv[1]
	如果中途失败，什么都不输出，只输出换行
	匹配成功才移动 i，但无论匹配成功还是失败，都要移动 j
*/
#include <unistd.h>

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
	j = 0;
	while (av[1][i] && av[2][j])
	{
		if (av[1][i] == av[2][j])
			i++;
		j++;
	}
	if (av[1][i] == '\0')
		write(1, av[1], i);
	write(1, "\n", 1);
	return (0);
}
