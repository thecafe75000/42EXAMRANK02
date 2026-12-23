/*
	这题要求：
		如果参数正好是 1 个：
			遍历字符串
			小写字母换成对应反向小写字母
			大写字母换成对应反向大写字母
			其他字符不变，直接输出
			就是把字母表反过来对应如下：
				a b c d e ... w x y z
				z y x w v ... d c b a
		最后输出换行
*/
#include <unistd.h>

int	main(int argc, char **argv)
{
	int		i;
	char	c;

	if (argc != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 0;
	while (argv[1][i])
	{
		c = argv[1][i];
		if (c >= 'a' && c <= 'z')
			c = 'z' - (c - 'a');
		else if (c >= 'A' && c <= 'Z')
			c = 'Z' - (c - 'A');
		write(1, &c, 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
