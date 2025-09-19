/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 02:24:03 by your42login       #+#    #+#             */
/*   Updated: 2025/08/26 17:44:24 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	print_solution(int solution[10])
{
	int	i;

	i = -1;
	while (++i < 10)
		write(1, &"0123456789"[solution[i]], 1);
}

int	is_valid(int board[10][10], int row, int col)
{
	int	i;
	int	j;

	i = -1;
	while (++i < 10)
		if (board[i][col] != 0 || board[row][i] != 0)
			return (0);
	while (--i >= 0)
	{
		j = 10;
		while (--j >= 0)
			if (board[i][j] != 0
				&& ((i + j) == (row + col) || (i - j) == (row - col)))
				return (0);
	}
	return (1);
}

int	solver(int board[10][10], int row, int solution[10])
{
	int	nextrow;
	int	total;
	int	col;

	if (row == 10)
	{
		print_solution(solution);
		write(1, "\n", 1);
		return (1);
	}
	nextrow = row + 1;
	total = 0;
	col = -1;
	while (++col < 10)
	{
		if (is_valid(board, row, col))
		{
			board[row][col] = 1;
			solution[row] = col;
			total += solver(board, nextrow, solution);
			board[row][col] = 0;
			solution[row] = 0;
		}
	}
	return (total);
}

int	ft_ten_queens_puzzle(void)
{
	int	board[10][10];
	int	solution[10];
	int	i;
	int	j;

	i = 0;
	while (i < 10)
	{
		j = 0;
		while (j < 10)
		{
			board[i][j] = 0;
			j++;
		}
		solution[i] = 0;
		i++;
	}
	return (solver(board, 0, solution));
}

int main()
{

	ft_ten_queens_puzzle();

}
