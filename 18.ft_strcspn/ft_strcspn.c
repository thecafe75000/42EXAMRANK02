/*
	从 s 的第一个字符开始检查，遇到 reject 中任意一个字符就停止，返回停止位置的索引
	即：计算字符串 s 从开头开始，连续有多少个字符不属于 reject 中的任何字符
	也就是在reject字符串里找到第1个相同的字符就停止

	从字符串 s 的开头开始，寻找第一个出现在 reject 中的字符。
	返回这个字符在 s 中的下标。
	如果没有找到，则返回 s 的长度（不包括 \0）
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
	printf("%zu\n", ft_strcspn("abc", "dfae"));
	// 第4个字符 1 就属于数字集合，因此立即停止，返回 3
	printf("%zu\n", ft_strcspn("abc123abc", "0123456789"));
	return (0);
}
