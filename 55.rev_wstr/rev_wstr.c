/*
	写一个程序接收一个字符串参数，然后把这个字符串里的单词顺序反过来输出
	注意：是反转“单词顺序”，不是反转每个单词本身
	从字符串尾部往前找单词，但每个单词仍然从左到右输出

	也就是从字符串的末尾开始向前遍历，逐个找到单词，并按照从右向左的顺序打印单词，
	同时保持每个单词内部字符的原始顺序. 单词之间只保留一个空格

	注意：
	单词之间只有一个空格
	最前面不能有空格
	最后面不能有空格

	变量is_printed的作用：
		控制单词之间是否打印空格，避免开头多打印一个空格
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	start;
	int	end;

	int is_printed; // 是否已经打印过单词
	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
			i++;
		i--;
		is_printed = 0; // 目前还没有打印任何单词
		while (i >= 0)
		{
			while (i >= 0 && (argv[1][i] == ' ' || argv[1][i] == '\t'))
				i--;
			end = i;
			while (i >= 0 && (argv[1][i] != ' ' && argv[1][i] != '\t'))
				i--;
			start = i + 1;
			if (end >= 0)
			{
				if (is_printed != 0) // 如果已经打印过一个单词，那么在打印下一个单词之前，先打印一个空格
					write(1, " ", 1);
				while (start <= end)
				{
					write(1, &argv[1][start], 1);
					start++;
				}
				is_printed = 1;
			}
		}
	}
	write(1, "\n", 1);
	return (0);
}
