/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solver.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: messengu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/29 21:38:34 by messengu          #+#    #+#             */
/*   Updated: 2024/09/29 21:52:59 by messengu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define N 4

int	is_valid_chaine(int chaine[4], int up_left_c, int down_right_c);

void	get_col(int col[4], int col_nb, int plateau[4][4])
{
	int	i;

	i = 0;
	while (i < N)
	{
		col[i] = plateau[i][col_nb];
		i++;
	}
}

int	check_col(int position, int plateau[4][4], int conds[16])
{
	int	col[4];
	int	cond_up;
	int	cond_down;
	int	col_nb;
	int	line_nb;

	col_nb = position % 10;
	line_nb = position / 10;
	get_col(col, col_nb, plateau);
	cond_up = conds[col_nb];
	cond_down = conds[N + col_nb];
	if (line_nb == 3 && is_valid_chaine(col, cond_up, cond_down) == 0)
		return (1);
	return (0);
}

int	check_line(int *position, int plateau[4][4], int conds[16])
{
	int	*line;
	int	cond_left;
	int	cond_right;
	int	col_nb;
	int	line_nb;

	col_nb = *position % 10;
	line_nb = *position / 10;
	line = plateau[line_nb];
	cond_left = conds[N * 2 + line_nb];
	cond_right = conds[N * 3 + line_nb];
	if (is_valid_chaine(line, cond_left, cond_right) == 1)
	{
		if (line_nb == 3)
			return (1);
		*position += 10;
		*position -= *position % 10;
		return (0);
	}
	return (-1);
}

int	solve(int conds[16], int plateau[4][4], int position, int val_tested)
{
	int	res;
	int	temp_res;

	if (val_tested > N)
	{
		plateau[position / 10][position % 10] = 0;
		return (0);
	}
	plateau[position / 10][position % 10] = val_tested;
	res = 0;
	if (check_col(position, plateau, conds) != 0)
		return (solve(conds, plateau, position, val_tested + 1));
	if (position % 10 < 3)
		res = solve(conds, plateau, position + 1, 1);
	else
	{
		temp_res = check_line(&position, plateau, conds);
		if (temp_res == 1)
			return (1);
		else if (temp_res == 0)
			res = solve(conds, plateau, position, 1);
	}
	if (res != 0)
		return (res);
	return (solve(conds, plateau, position, val_tested + 1));
}
