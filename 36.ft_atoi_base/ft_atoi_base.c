
// 将一个 2～16 进制的数字字符串，转换成 int 类型的十进制整数
int	is_space(char c)
{
	if (c == ' ' || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

int	get_num(char c)
{
	if (c >= '0' && c <= '9')
		return (c - '0');
	if (c >= 'a' && c <= 'z')
		return (c - 'a' + 10);
	if (c >= 'A' && c <= 'Z')
		return (c - 'A' + 10);
	return (-1);
}

int	ft_atoi_base(const char *str, int str_base)
{
	int	i;
	int	sign;
	int	result;
	int	num;

	i = 0;
	sign = 1;
	while (is_space(str[i]))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	result = 0;
	while (str[i])
	{
		num = get_num(str[i]);
		if (num < 0 || num > str_base)
			break ;
		result = result * str_base + num;
		i++;
	}
	return (result * sign);
}

#include <stdio.h>

int	main(void)
{
	printf("83 = %d\n", ft_atoi_base("123", 8));
	printf("5 = %d\n", ft_atoi_base("101", 2));
	printf("-42 = %d\n", ft_atoi_base("-42", 10));
	printf("26 = %d\n", ft_atoi_base("1A", 16));
	return (0);
}
