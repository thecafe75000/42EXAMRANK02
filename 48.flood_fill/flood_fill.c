#include "flood_fill.h"

// 使用递归进行填值
void	fill(char **grid, t_point size, t_point cur, char to_fill)
{
	if (cur.y < 0 || cur.y >= size.y || cur.x < 0 || cur.x >= size.x)
		return;
	if (grid[cur.y][cur.x] != to_fill)
		return;

	grid[cur.y][cur.x] = 'F';
	fill(grid, size, (t_point){cur.x - 1, cur.y}, to_fill);
	fill(grid, size, (t_point){cur.x + 1, cur.y}, to_fill);
	fill(grid, size, (t_point){cur.x, cur.y - 1}, to_fill);
	fill(grid, size, (t_point){cur.x, cur.y + 1}, to_fill);
}

void	flood_fill(char **grid, t_point size, t_point begin)
{
	char to_fill = grid[begin.y][begin.x];
	fill(grid, size, begin, to_fill);
}
