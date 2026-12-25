
/*
	从字符串开头开始检查，一旦遇到第一个不属于 accept 的字符，就立即停止，并返回此前连续匹配的字符数量

	- strspn：一直数到第一个不属于集合的字符
	- strcspn：一直数到第一个属于集合的字符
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
	char	*s1;
	char	*s2;

	s1 = "aaa";
	s2 = "aabcdfj";
	printf("%ld\n", ft_strspn(s1, s2));
	return (0);
}
