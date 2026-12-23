/*
	把一个 int 整数转换成一个字符串

	核心构思：
		先算这个整数变成字符串需要几个字符, 即字符串长度
		用 malloc 申请 长度 + 1 的空间。
		最后一位放 '\0'，str[len] = '\0'
		当输入的参数只有0时，要专门处理这个0，str[0] = '0'
		如果是负数，先放 '-'，再把数字转成正数
		用 % 10 取最后一位，用 / 10 去掉最后一位
		因为取出来是反的，所以从字符串末尾往前填, 即从后往前填数字
*/
#include <stdlib.h>

static int	get_num_length(long nbr)
{
	int	len;

	len = 0;
	if (nbr <= 0) // 先把负号位算进去，如果是0，数字0本身也要占用一个字符空间，同样要长度
		len++;
	while (nbr != 0)
	{
		nbr = nbr / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int nbr)
{
	int		len;
	char	*str;
	long	num;

	len = get_num_length(nbr);
	num = nbr;
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0'; // 先放字符串结束符
	if (num == 0)
		str[0] = '0';
	if (num < 0)
	{
		str[0] = '-';
		num = -num;
	}
	while (num > 0)
	{
		str[len - 1] = (num % 10) + '0'; // 从字符串末尾往前填, 获取最后一位数字
		num = num / 10;                  // 去掉最后一位数字
		len--;
	}
	return (str);
}

#include <stdio.h>

int	main(void)
{
	char *str;

	 str = ft_itoa(-2147483648);
	// str = ft_itoa(0);
	//str = ft_itoa(483648);
	printf("%s\n", str);
	free(str);
	return (0);
}
