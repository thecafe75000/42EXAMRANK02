
#include <unistd.h>

// 将一个 unsigned char 类型的变量，以二进制形式从最高位到最低位，逐位打印出来
void	print_bits(unsigned char octet)
{
	int	i = 7;
	while (i >= 0)
	{
		// 等于在问 octet 的第 i 位是 0 还是 1？
		// 因为&，只有octet >> i的结果是1时，结果才是 1
		if ((octet >> i) & 1)
			write(1, "1", 1);
		else
			write(1, "0", 1);
		i--;
	}
}

#include <stdio.h>

int main()
{
	 print_bits(2);
	 return (0);
}
