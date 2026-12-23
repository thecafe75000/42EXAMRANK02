#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int	size;

	size = 0;
	if(!begin_list)
		return (0);
	while (begin_list)
	{
		size++;
		begin_list = begin_list->next;
	}
	return (size);
}

#include <stdio.h>

int	main(void)
{
	int	a;
	int	b;
	int	c;

	a = 10;
	b = 20;
	c = 30;
	t_list num[3] = {
		{&num[1], &a},
		{&num[2], &b},
		{NULL, &c}
	};
	printf("%d\n", ft_list_size(num));
	return (0);
}
