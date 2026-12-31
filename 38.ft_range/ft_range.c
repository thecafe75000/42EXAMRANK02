#include <stdlib.h>

int	get_scope(int start, int end)
{
	int	scope;

	scope = 0;
	if (start > end)
		scope = start - end + 1;
	else
		scope = end - start + 1;
	return (scope);
}

int	*ft_range(int start, int end)
{
	int	i;
	int	scope;
	int	*result;

	i = 0;
	scope = get_scope(start, end);
	result = malloc(sizeof(int) * scope); // ???
	if(!result)
		return (NULL);
	while (i < scope)
	{
		result[i] = start;
		if (start > end)
			start += -1;
		else
			start += 1;
		i++;
	}
	return (result);
}

#include <stdio.h>

int	main(void)
{
	int *result = ft_range(0, -3);
	int i = 0;
	int scope = get_scope(0, -3);
	while (i < scope)
	{
		printf("%d ", result[i]);
		i++;
	}
	return (0);
}
