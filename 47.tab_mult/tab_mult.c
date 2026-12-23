/*
	接收一个正整数参数，然后打印这个数从 1 到 9 的乘法表
	注意不是99乘法表，其中一个乘数是固定的argv[1]数值

	注意：
	数字转字符：+ '0'
	字符转数字：- '0'
*/

#include <unistd.h>

// 字符串数字转成int类型数字
int ft_atoi(char *str)
{
	int i = 0;
	int num = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		num = num * 10 + (str[i] - '0');
		i++;
	}
	return (num);
}

void print_num(int num)
{
	if (num > 9)
		print_num(num / 10);
	char c = num % 10 + '0';
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	if (ac == 1)
	{
		write(1, "\n", 1);
		return (0);
	}
	int num = ft_atoi(av[1]);
	int i = 1;
	while (i <= 9)
	{
		print_num(i);
		write(1, " x ", 3);
		print_num(num);
		write(1, " = ", 3);
		print_num(i * num);
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
