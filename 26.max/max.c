
int	max(int *tab, unsigned int len)
{
	unsigned int i = 0;
	int maxvalue = tab[0];
	while (i < len)
	{
		if (maxvalue < tab[i])
			maxvalue = tab[i];
		i++;
	}
	return (maxvalue);
}

#include <stdio.h>

int main()
{
	int str[] = {90, 22, 68, 120, 900, 34, 67};
	printf("%d\n", max(str, 7));
	return (0);
}
