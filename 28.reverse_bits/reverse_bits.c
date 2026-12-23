
unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char	result;

	result = 0;
	if (octet & 1)
		result = result + 128;
	if (octet & 2)
		result = result + 64;
	if (octet & 4)
		result = result + 32;
	if (octet & 8)
		result = result + 16;
	if (octet & 16)
		result = result + 8;
	if (octet & 32)
		result = result + 4;
	if (octet & 64)
		result = result + 2;
	if (octet & 128)
		result = result + 1;
	return (result);
}

#include <stdio.h>

void	print_bits(unsigned char octet)
{
	int	i = 7;
	while (i >= 0)
	{
		if ((octet >> i) & 1)
			printf("1");
		else
			printf("0");
		i--;
	}
}

int	main(void)
{
	unsigned char	input;
	unsigned char	result;

	input = 42;
	result = reverse_bits(input);
	printf("Input:  ");
	print_bits(input);
	printf("\nOutput: ");
	print_bits(result);
	printf("\nDecimal: %u\n\n", (unsigned int)result);
	input = 13;
	result = reverse_bits(input);
	printf("Input:  ");
	print_bits(input);
	printf("\nOutput: ");
	print_bits(result);
	printf("\nDecimal: %u\n\n", (unsigned int)result);
	input = 1;
	result = reverse_bits(input);
	printf("Input:  ");
	print_bits(input);
	printf("\nOutput: ");
	print_bits(result);
	printf("\nDecimal: %u\n\n", (unsigned int)result);
	input = 128;
	result = reverse_bits(input);
	printf("Input:  ");
	print_bits(input);
	printf("\nOutput: ");
	print_bits(result);
	printf("\nDecimal: %u\n\n", (unsigned int)result);
	return (0);
}
