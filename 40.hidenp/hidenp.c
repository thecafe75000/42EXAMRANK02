/*
	程序接收 两个字符串参数s1和s2:
	如果 s1 可以按顺序“藏在” s2 里面，就输出 1, 否则输出 0
	s1 的每个字符，都能在 s2 中按相同顺序找到，但不要求连续
	空字符串 "" 永远算是隐藏在任何字符串里，所以应该输出 1

	这题就是检查argv[1] 是否是 argv[2] 的子序列
	情况1：argv[1] 先结束，argv[1] 全部匹配完成，说明argv[1] 是 argv[2] 的子序列
	情况2：argv[2] 已经没有字符可用了，但 argv[1] 还没匹配完，则说明说明argv[1] 不是 argv[2] 的子序列
*/
#include <unistd.h>

int main(int ac, char **av)
{
	if (ac != 3)
	{
		write(1, "\n", 1);
		return (0);
	}
	int i = 0;
	int j = 0;
	while (av[1][i] && av[2][j])
	{
		if(av[1][i] == av[2][j])
			i++;
		j++;
	}
	if(av[1][i] == '\0')
		write(1, "1", 1);
	else
		write(1, "0", 1);
	write(1, "\n", 1);
	return (0);
}
