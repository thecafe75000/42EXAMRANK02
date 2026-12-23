
/*
	判断一个 unsigned int 数字 n 是不是 2 的幂:
		如果 n 是 2 的幂，返回 1
		如果 n 不是 2 的幂，返回 0
*/
int	is_power_of_2(unsigned int n)
{
	if (n == 0)
		return (0);
	while (n % 2 == 0)
		n = n / 2;
	if (n == 1)
		return (1);
	else
		return (0);
}
