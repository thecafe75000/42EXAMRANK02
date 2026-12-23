
// 显示命令行输入的参数个数
#include <unistd.h>

void	print_num(int n)
{
	char	c;

	if (n >= 10)
		print_num(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	(void)av;
	if (ac < 2)
	{
		write(1, "0\n", 2);
		return (0);
	}
	print_num(ac - 1);
	write(1, "\n", 1);
	return (0);
}
