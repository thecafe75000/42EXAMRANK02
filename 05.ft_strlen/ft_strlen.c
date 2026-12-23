int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

#include <stdio.h>

int	main(void)
{
	char	str[] = "1234567890a";
	char	*str2;

	printf("length str = %d\n", ft_strlen(str));
	str2 = "abcdef";
	if (!str2)
	{
		printf("error");
		return (0);
	}
	printf("length str2 = %d\n", ft_strlen(str2));
	return (0);
}
