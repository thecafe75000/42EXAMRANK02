/*
	要求是：对每一个参数字符串，逐个字符处理并输出。
	规则：
		每个单词的最后一个字母要变成大写，单词的其余字母要变成小写
			例如：./rstr_capitalizer "Premier PETIT TesT"
			则结果应该是：premieR petiT tesT
*/

#include <unistd.h>

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\0');
}

int	is_letter(char c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

char	to_lower(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

char	to_upper(char c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int	main(int ac, char **av)
{
	int	j;
	int	i;

	if (ac == 1)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			if (is_letter(av[i][j]))
			{
				// 当前字符是字母，并且下一个字符是空格：当前字母大写, 否则当前字母小写
				if (is_space(av[i][j + 1]))
					av[i][j] = to_upper(av[i][j]);
				else
					av[i][j] = to_lower(av[i][j]);
			}
			write(1, &av[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
