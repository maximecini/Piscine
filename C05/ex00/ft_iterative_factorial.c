/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/03 17:30:55 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/07 19:15:15 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_iterative_factorial(int nb)
{
	int	i;
	int	r;

	r = nb;
	if (nb == 0)
		return (1);
	if (nb <= 0)
		return (0);
	i = 1;
	while (i < r)
	{
		nb *= i;
		i++;
	}
	return (nb);
}
/*#include <stdio.h>
#include <stdlib.h>

int main (int argc, char **argv)
{
	printf("%d", ft_iterative_factorial(atoi(argv[1])));
}*/
