/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 11:03:56 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/07 19:18:08 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb < 2)
		return (0);
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	int	i;

	i = nb;
	if (ft_is_prime(nb))
		return (nb);
	while (!(ft_is_prime(i)))
	{
		i++;
	}
	return (i);
}
/*
#include <stdio.h>
#include <stdlib.h>
int	main(int argc,char **argv)
{
	printf("%d",ft_find_next_prime(atoi(argv[1])));
}*/
