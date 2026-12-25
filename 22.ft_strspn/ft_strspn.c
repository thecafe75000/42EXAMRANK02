
/*
	从字符串开头开始检查，一旦遇到第一个不属于 accept 的字符，就立即停止，并返回此前连续相同的字符数量
	也就是某个字符根本不存在于accepte字符串里时才符合条件

*/
#include <stddef.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s[i])
	{
		j = 0;
		while (accept[j])
		{
			if (s[i] != accept[j])
				j++;
			else
				break;
		}
		if (accept[j] == '\0')
			return (i);
		i++;
	}
	return (i);
}

#include <stdio.h>

int	main(void)
{
	printf("%ld\n", ft_strspn("abc", "dfae"));
	return (0);
}
