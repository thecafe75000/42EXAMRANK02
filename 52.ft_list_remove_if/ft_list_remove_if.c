/*
	写一个函数用来从链表中删除所有符合条件的节点
	函数要做的事是：遍历整个链表，如果某个节点的 data 和 data_ref 被认为“相等”，
	就把这个节点从链表中删除，并用 free 释放这个节点本身
	判断是否相等不是用 ==，而是用传进来的比较函数 cmp

	需要注意的要求：
		只能提交文件 ft_list_remove_if.c
		只能使用函数 free
		需要包含或使用 ft_list.h 里的 t_list 结构
		要删除所有匹配的节点，不是只删第一个
		如果链表开头的节点也匹配，也要正确删除
		删除节点时只 free 节点本身，不要 free(data)，因为题目没有要求释放数据内容
*/
typedef struct s_list
{
	struct s_list	*next;
	void			*data;
}					t_list;

#include <stdlib.h>

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)(void*, void*))
{
	t_list	*cur;

	if (begin_list == NULL || *begin_list == NULL)
		return ;
	cur = *begin_list;
	if ((*cmp)(cur->data, data_ref) == 0)
	{
		*begin_list = cur->next;
		free(cur);
		ft_list_remove_if(begin_list, data_ref, cmp);
	}
	else
	{
		ft_list_remove_if(&cur->next, data_ref, cmp);
	}
}
