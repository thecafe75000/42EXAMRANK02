// 接收两个命令行参数，这两个参数是字符串形式的严格正整数，并且都能放进 int
// 计算并输出它们的最大公约数，也就是 GCD
#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **av)
{
	if (ac != 3)
	{
		printf("\n");
		return (0);
	}
	int x = atoi(av[1]);
	int y = atoi(av[2]);
	int temp = 0;
	while (y != 0)
	{
		temp = y;
		y = x % y;
		x = temp;
	}
	printf("%d", x);
	printf("\n");
	return (0);
}
