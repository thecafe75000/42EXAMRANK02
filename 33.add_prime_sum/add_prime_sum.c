
/*
	判断当前遍历到的数字 i 是否为质数
	这道题要求把 2~num 范围内的所有质数加起来，因此必须判断每一个 i

	质数：大于 1，并且只能被 1 和它自己整除的整数
*/
#include <unistd.h>

int	ft_atoi(char *str)
{
	int	i;
	int	result;

	i = 0;
	result = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result);
}

int	is_prime(int n)
{
	int	i;

	if (n < 2)
		return (0);
	i = 2;
	while (i < n)
	{
		if (n % i == 0)
			return (0);
		i++;
	}
	return (1);
}

void	print_num(int n)
{
	char	c;

	if (n >= 10)
		print_num(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	int	num;
	int	i;
	int	sum;

	if (ac != 2)
	{
		write(1, "0\n", 2);
		return (0);
	}
	num = ft_atoi(av[1]);
	if (num <= 1) //???
	{
		write(1, "0\n", 2);
		return (0);
	}
	i = 2;
	sum = 0;
	while (i <= num)
	{
		if (is_prime(i))
			sum += i;
		i++;
	}
	print_num(sum);
	write(1, "\n", 1);
	return (0);
}
