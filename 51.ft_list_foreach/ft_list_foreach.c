
/*
	实现一个链表遍历函数：
	给你一个链表头节点和一个函数指针，你要从头到尾访问链表的每个节点，
	并把每个节点里的 data 传给这个函数执行一次
	注意：这题不要求创建链表、不要求释放链表、不要求修改链表结构，
			只要求遍历链表并对每个节点的 data 调用函数 f
	可以把这题当成：
		你已经有一串链表节点，现在要写一个“遍历器”，它不关心数据具体是什么，
		只负责把每个节点的数据交给别人处理

	这两种写法效果完全相同：
	(*f)(begin_list->data);
	f(begin_list->data);
	因为C语言允许直接使用函数指针进行函数调用，编译器会自动处理函数指针的解引用*f
*/
#include "ft_list.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	while (begin_list)
	{
		//(*f)(begin_list->data);
		f(begin_list->data);
		begin_list = begin_list->next;
	}
}

#include <stddef.h>
#include <stdio.h>

void	print_str(void *data)
{
	printf("%s\n", (char *)data);
}

int	main(void)
{
	t_list	node3;
	t_list	node2;
	t_list	node1;

	node3 = (t_list){NULL, "third"};
	node2 = (t_list){&node3, "second"};
	node1 = (t_list){&node2, "first"};
	ft_list_foreach(&node1, print_str);
	return (0);
}
