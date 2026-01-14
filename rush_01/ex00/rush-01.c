/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush-01.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: messengu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/29 19:14:01 by messengu          #+#    #+#             */
/*   Updated: 2024/09/29 21:54:31 by messengu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#define N 4

void	print_plateau(int plateau[4][4]);
void	init_plateau(int plateau[4][4]);
int		solve(int conds[16], int plateau[4][4], int position, int val_tested);

int	init_conds(int conds[16], char *conds_raw)
{
	int	i;

	i = 0;
	while (i < 2 * 4 * 4 - 1)
	{
		if (i % 2 == 0 && conds_raw[i] && conds_raw[i] >= '1'
			&& conds_raw[i] <= '4')
			conds[i / 2] = conds_raw[i] - '0';
		else if (i % 2 == 1 && conds_raw[i] && conds_raw[i] == ' ')
		{
			i++;
			continue ;
		}
		else
		{
			write(1, "Error\n", 6);
			return (1);
		}
		i++;
	}
	return (0);
}

int	main(int argc, char *argv[])
{
	int		plateau[4][4];
	int		conds[16];

	if (argc != 2)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	if (init_conds(conds, argv[1]) != 0)
		return (2);
	init_plateau(plateau);
	if (solve(conds, plateau, 0, 1) == 1)
		print_plateau(plateau);
	else
		write(1, "Error\n", 6);
}
