#include "flood_fill.h"

// 使用递归进行填值
// to_fill 是需要现充的字符
void	fill(char **tab, t_point size, t_point cur, char to_fill)
{
	// 检查当前坐标是否超出二维数组范围
	if (cur.y < 0 || cur.y >= size.y || cur.x < 0 || cur.x >= size.x)
		return ;
	// 判断当前位置的字符是否是最初需要填充的字符
	if (tab[cur.y][cur.x] != to_fill)
		return ;
	// 把这个位置原来的字符修改为 'F',目的是：标记这个位置已经访问过，防止递归重复访问同一个位置，造成无限递归
	tab[cur.y][cur.x] = 'F';
	// 合法下标从 0 开始，最大下标分别是 size.y - 1 和 size.x - 1
	fill(tab, size, (t_point){cur.x - 1, cur.y}, to_fill);
	fill(tab, size, (t_point){cur.x + 1, cur.y}, to_fill);
	fill(tab, size, (t_point){cur.x, cur.y - 1}, to_fill);
	fill(tab, size, (t_point){cur.x, cur.y + 1}, to_fill);
}

/*
	Flood Fill（泛洪填充），属于图搜索中的深度优先搜索（DFS，Depth-First Search）

	tab:  二维字符数组
	size: 二维数组的尺寸
	begin: 开始填充的位置

	函数的任务：
	从 begin 指定的位置开始，将与起始位置相连、并且字符相同的区域，全部替换成字符 'F'。

	这里有一个重要条件：只有上下左右相邻的位置才算连接，不包括对角线
	判断原则：只改变一个坐标，就是上下左右移动；同时改变两个坐标，就是对角线移动
*/
void	flood_fill(char **tab, t_point size, t_point begin)
{
	char	to_fill = tab[begin.y][begin.x];
	fill(tab, size, begin, to_fill);
}

// 题目提供的测试代码
#include "flood_fill.h"
#include <stdio.h>
#include <stdlib.h>

char	**make_area(char **zone, t_point size)
{
	char	**new;

	new = malloc(sizeof(char *) * size.y);
	for (int i = 0; i < size.y; ++i)
	{
		new[i] = malloc(size.x + 1);
		for (int j = 0; j < size.x; ++j)
			new[i][j] = zone[i][j];
		new[i][size.x] = '\0';
	}
	return (new);
}

int	main(void)
{
	t_point	size;
	char	**area;
	t_point	begin;

	size = (t_point){8, 5};
	char *zone[] = {
		"11111111",
		"10001001",
		"10010001",
		"10110001",
		"11100001",
	};
	area = make_area(zone, size);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	printf("\n");
	begin = (t_point){7, 4};
	flood_fill(area, size, begin);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	return (0);
}
