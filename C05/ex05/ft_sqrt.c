/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 09:46:11 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/07 19:18:46 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_sqrt(int nb)
{
	int	i;
	int	number;
	int	r;

	i = 0;
	number = 0;
	r = 0;
	if (nb % 4 != 0 && nb % 4 != 1)
		return (0);
	while (number < nb)
	{
		if (i % 2)
		{
			number += i;
			r++;
		}
		i++;
	}
	if (number == nb)
		return (r);
	return (0);
}

/*#include <stdio.h>
#include <stdlib.h>

int main (int argc, char **argv)
{
	printf("%d", ft_sqrt(atoi(argv[1])));
}*/
