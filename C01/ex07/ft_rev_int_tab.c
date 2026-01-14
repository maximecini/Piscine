/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 06:24:56 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/23 12:21:38 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	current;
	int	j;

	current = 0;
	i = 0;
	j = size - 1;
	while (i < size / 2)
	{
		current = tab[i];
		tab[i] = tab[j];
		tab[j] = current;
		j--;
		i++;
	}
}
