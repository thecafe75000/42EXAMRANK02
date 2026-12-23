#include <unistd.h>

int	main(void)
{
	int num;
	char c;

	num = 1;
	while (num <= 100)
	{
		if (num % 3 == 0 && num % 5 == 0)
			write(1, "fizzbuzz\n", 9);
		else if (num % 3 == 0)
			write(1, "fizz\n", 5);
		else if (num % 5 == 0)
			write(1, "buzz\n", 5);
		else if (num >= 10)
		{
			c = num / 10 + '0';
			write(1, &c, 1);
			c = num % 10 + '0';
			write(1, &c, 1);
			write(1, "\n", 1);
		}
		else
		{
			c = num + '0';
			write(1, &c, 1);
			write(1, "\n", 1);
		}
		num++;
	}
	write(1, "\n", 1);
	return (0);
}
