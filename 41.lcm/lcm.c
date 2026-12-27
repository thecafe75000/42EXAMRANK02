/*
	函数接收两个 unsigned int 类型的整数 a 和 b，返回它们的最小公倍数 LCM
	最小公倍数 = 两个数的乘积 ÷ 两个数的最大公约数
	
	如何获取最大公约数gcd？
	不断用较大的数除以较小的数，取余数， 当余数变成 0 时，最后一个非零余数就是最大公约数
*/
unsigned int	lcm(unsigned int a, unsigned int b)
{
	unsigned int	x;
	unsigned int	y;
	unsigned int	temp;
	unsigned int	gcd;

	if (a == 0 || b == 0)
		return (0);
	x = a;
	y = b;
	while (y != 0) // while循环 = 求最大公约数 gcd
	{
		temp = y;
		y = x % y;
		x = temp;
	}
	gcd = x;
	return ((a * b) / gcd); // 最小公倍数lcm = 两个整数相乘 / 这2个整数的最大公约数
}

#include <stdio.h>

int	main(void)
{
	printf("result = %u\n", lcm(0, 8));
	printf("result = %u\n", lcm(12, 0));
	printf("result = %u\n", lcm(4, 6));
	printf("result = %u\n", lcm(3, 5));
	return (0);
}
