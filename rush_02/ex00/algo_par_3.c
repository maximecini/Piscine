/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_par_3.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbias <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/06 17:31:59 by jbias             #+#    #+#             */
/*   Updated: 2024/10/06 20:34:00 by jbias            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "struct.h"

void	affdic(char *str)
{
	int		index;
	int		taille;
	char	pallier[12];

	i = 0;
	j = 0;
	while (str[taille])
	{
		taille++;
	}
	while (str[index] < taille)
	{
		if ((taille % 3) == 0)
		{
			ft_putstr(pallier[taille / 3]);
		}
		if ((taille % 3) == 2)
		{
			if ((str[taille - 1] % 10 - '0') == 0)
			{
				if ((str[taille - 1] / 10 - '0') == 1)
				{
					ft_putstr(dic.[11]);
				}
				ft_putstr(dic.[str[taille - 1]] + '0' + 1);
			}
			if (str[taille - 1] == '1')
			{
				ft_putstr((dic.[str[taille - 2] + '0' + 10]) + 1);
			}
		}
		if ((taille % 3) == 1)
		{
			ft_putstr((dic.[str[taille - 1]]) + '0' + 1);
		}
	taille --;
	}
}
