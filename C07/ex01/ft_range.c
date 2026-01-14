/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 07:00:34 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/09 08:08:27 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*tab;
	int	l;

	if (min >= max)
	{
		tab = NULL;
		return (tab);
	}
	i = 0;
	l = max - min;
	tab = malloc((l) * sizeof(int));
	while (i < l)
	{
		tab[i] = min + i;
		i++;
	}
	return (tab);
}

/*#include <stdio.h>
int	main(int ac, char **av)
{
	int	i;
	int	*tab;

	(void) ac;
	tab = ft_range(atoi(av[1]),atoi(av[2]));
//	printf("%d\n", tab);
	i = 0;
	while (tab[i])
	{
		printf("%d\n",tab[i]);
		i++;
	}
	free(tab);
}*/
