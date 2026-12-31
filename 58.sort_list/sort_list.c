/*
	通过比较链表中相邻两个节点的数据，如果顺序不符合要求，就交换两个节点的数据，然后重新从链表头部开始检查
*/

#include "sort_list.h"

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	int		tmp;
	t_list	*head;

	head = lst;
	while (lst && lst->next)
	{
		if ((*cmp)(lst->data, lst->next->data) == 0)
		{
			tmp = lst->data;
			lst->data = lst->next->data;
			lst->next->data = tmp;
			lst = head;
		}
		else
			lst = lst->next;
	}
	return (head);
}

#include <stdio.h>

int	ascending(int a, int b)
{
	if (a > b)
		return (0);
	return (1);
}

void	print_list(t_list *lst)
{
	while (lst)
	{
		printf("%d", lst->data);
		if (lst->next)
			printf(" -> ");
		lst = lst->next;
	}
	printf(" -> NULL\n");
}
int	main(void)
{
	t_list	a;
	t_list	b;
	t_list	c;
	t_list	d;

	a = (t_list){4, NULL};
	b = (t_list){2, NULL};
	c = (t_list){5, NULL};
	d = (t_list){1, NULL};
	a.next = &b;
	b.next = &c;
	c.next = &d;
	printf("Before sorting:\n");
	print_list(&a);
	sort_list(&a, ascending);
	printf("\nAfter sorting:\n");
	print_list(&a);
	return (0);
}
