
unsigned char	swap_bits(unsigned char octet)
{
	return ((octet >> 4) | (octet << 4));
}

#include <stdio.h>

// 打印出二进制结果
void	print_bits(unsigned char octet)
{
	int	i;

	i = 7;
	while (i >= 0)
	{
		printf("%d", (octet >> i) & 1);
		i--;
	}
}

int	main(void)
{
	unsigned char x;

	x = 21;
	printf("before swap x = %d \n", x);
	printf("after swap x = %d \n", swap_bits(x));
	printf("x original binary : ");
	print_bits(x);
	printf("\n");
	printf("x reversed binary : ");
	print_bits(swap_bits(x));
	printf("\n\n");
	return (0);
}
