/*
	统计 s 开头有多少个连续字符不属于 reject 字符集合
	例如：
	s = "abc123";
	reject = "123";
	结果是3，因为 a、b、c 都不属于 reject，遇到数字1 就停止

	- strcspn：统计连续的不匹配字符
		一旦遇到一个属于reject字符串里的字符就退出程序
	- strspn：统计连续的匹配字符
		一旦遇到一个不属于accept字符串里的字符就退出程序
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
