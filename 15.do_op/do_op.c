#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int		x;
	int		y;
	char	operator;
	int		result;

	if (argc != 4)
	{
		printf("\n");
		return (0);
	}
	x = atoi(argv[1]);
	y = atoi(argv[3]);
	operator= argv[2][0];
	result = 0;
	if ((operator== '/' || operator== '%') && y == 0)
	{
		printf("\n");
		return (0);
	}
	else if (operator== '+')
		result = x + y;
	else if (operator== '-')
		result = x - y;
	else if (operator== '*')
		result = x * y;
	else if (operator== '/')
		result = x / y;
	printf("%d\n", result);
	return (0);
}
