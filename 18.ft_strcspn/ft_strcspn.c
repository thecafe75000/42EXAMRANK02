/*
	从 s 的第一个字符开始检查，遇到 reject 中任意一个字符就停止，返回停止位置的索引
	即：计算字符串 s 从开头开始，连续有多少个字符不属于 reject 中的任何字符

	- strspn：一直数到第一个不属于集合的字符, 返回连续匹配的长度
	- strcspn：一直数到第一个属于集合的字符，返回连续不匹配的长度
*/
#include <stddef.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s[i])
	{
		j = 0;
		while (reject[j])
		{
			if (s[i] == reject[j])
				return (i);
			j++;
		}
		i++;
	}
	return (i);
}

#include <stdio.h>

int	main(void)
{
	// 第一个字符 1 就属于数字集合，因此立即停止，返回 0
	printf("%zu\n", ft_strcspn("123abc", "0123456789"));
	// 第4个字符 1 就属于数字集合，因此立即停止，返回 3
	printf("%zu\n", ft_strcspn("abc123abc", "0123456789"));
	return (0);
}
