char	*ft_strcpy(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}

#include <stdio.h>
#include <string.h>

int	main(void)
{
	char dest[20];
	char src[] = "1234567890abcde!*";
	printf("%s\n", ft_strcpy(dest, src));
	return (0);
}
