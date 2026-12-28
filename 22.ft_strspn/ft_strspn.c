
/*
	从字符串开头开始检查，一旦遇到第一个不属于 accept 的字符，就立即停止，并返回此前连续相同的字符数量
	也就是某个字符根本不存在于accepte字符串里时才符合条件

	统计 s 开头有多少个连续字符也在accept字符串里
	例如：
	s = "abc123";
	accept = "abc";
	结果是3，因为 a、b、c 都属于 accept，遇到数字1 就停止

	- strspn：统计连续的匹配字符
	- strcspn：统计连续的不匹配字符
		一旦遇到一个不属于accept字符串里的字符就退出程序

*/
#include <stddef.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t	i;
	size_t	j;

	i = 0;
	// 内层循环负责判断当前字符是否匹配；外层循环负责累计连续匹配的字符数量
	while (s[i])
	{
		j = 0;
		// 只要还没有遍历完 accept，并且当前字符不匹配，就继续检查下一个字符
		// 要判断的是：s[i] 是否与 accept 中的任何一个字符相等，而不是只与当前的 accept[j] 比较一次
		while (accept[j] && s[i] != accept[j])
			j++;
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
