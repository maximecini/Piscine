/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: messengu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/29 21:49:49 by messengu          #+#    #+#             */
/*   Updated: 2024/09/29 21:50:57 by messengu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define N 4

int	verif_doublons(int chaine[4])
{
	int	i;
	int	j;

	i = 0;
	while (i < N - 1)
	{
		j = i + 1;
		while (j < N)
		{
			if (chaine[i] == chaine[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	cond_valid(int chaine[4], int cond, int reversed)
{
	int	i;
	int	last_size;
	int	visible_blocks;
	int	elem;

	i = 0;
	last_size = 0;
	visible_blocks = 0;
	while (i < N)
	{
		if (reversed == 1)
			elem = chaine[N - i - 1];
		else
			elem = chaine[i];
		if (elem > last_size)
		{
			last_size = elem;
			visible_blocks++;
		}
		i++;
	}
	if (visible_blocks != cond)
		return (0);
	return (1);
}

int	is_valid_chaine(int chaine[4], int up_left_c, int down_right_c)
{
	if (verif_doublons(chaine) == 0)
		return (0);
	if (cond_valid(chaine, up_left_c, 0) == 0)
		return (0);
	if (cond_valid(chaine, down_right_c, 1) == 0)
		return (0);
	return (1);
}
