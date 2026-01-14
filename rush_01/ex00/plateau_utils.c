/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   plateau_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: messengu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/29 21:41:28 by messengu          #+#    #+#             */
/*   Updated: 2024/09/29 21:48:38 by messengu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#define N 4

void	init_plateau(int plateau[4][4])
{
	int	line;
	int	col;

	line = 0;
	while (line < N)
	{
		col = 0;
		while (col < N)
		{
			plateau[line][col] = 1;
			col++;
		}
		line++;
	}
}

void	print_plateau(int plateau[4][4])
{
	char	c;
	int		line;
	int		col;

	line = 0;
	while (line < N)
	{
		col = 0;
		while (col < N)
		{
			c = plateau[line][col] + '0';
			write(1, &c, 1);
			if (col != 3)
				write(1, " ", 1);
			col++;
		}
		write(1, "\n", 1);
		line++;
	}
}
