/*
	写一个程序把输入的每句话整理成“每个单词首字母大写，其他字母小写”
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
	int j;
	int i;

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
				if (j == 0 || is_space(av[i][j - 1])) // ???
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
