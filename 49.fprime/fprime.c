/*
	写一个程序：
		接收一个正整数，把它分解成质因数，并按从小到大的顺序输出
		每个因数之间用 * 连接，最后输出换行
*/
#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		int n = atoi(argv[1]);
		int p = 2;
		if (n == 1)
			printf("1");
		while (n >= p)
		{
			if (n % p == 0)
			{
				printf("%d", p);
				if (n != p)
					printf("*");
				n /= p;
			}
			else
				p++;
		}
	}
	printf("\n");
	return (0);
}
