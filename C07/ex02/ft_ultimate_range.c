/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 07:22:17 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/10 15:15:28 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	*tab;

	if (min > max)
	{
		*range = NULL;
		return (-1);
	}
	i = 0;
	tab = malloc(((max - min) + 1) * sizeof(int));
	while (i < (max - min))
	{
		tab[i] = i + min;
		i++;
	}
	*range = tab;
	return (i);
}
/*
#include <stdio.h>
int	main(int arc, char **arv)
{
	int	*range;
	int	i;
	int	l;

	i = 0;
	l = ft_ultimate_range(&range, atoi(arv[1]), atoi(arv[2]));
	while (i < l)
	{
		printf("%d i : %d\n ", range[i], l);
		i++;
	}
	free(range);
}*/
