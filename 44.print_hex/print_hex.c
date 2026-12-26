// 接收一个十进制整数作为命令行参数，将它转换成十六进制（Hexadecimal），然后输出
#include <unistd.h>

int	ft_atoi(char *s)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (s[i] >= '0' && s[i] <= '9')
	{
		res = res * 10 + s[i] - '0';
		i++;
	}
	return (res);
}

/*
	- n / b：去掉最后一位
	- n % b：取得最后一位
*/
void	print_hex_rec(int n)
{
	char	*hex;
	char	c;

	hex = "0123456789abcdef";
	if (n >= 16)
		print_hex_rec(n / 16);
	c = hex[n % 16];
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	int	num;

	if (ac == 2)
	{
		num = ft_atoi(av[1]);
		print_hex_rec(num);
	}
	write(1, "\n", 1);
	return (0);
}
