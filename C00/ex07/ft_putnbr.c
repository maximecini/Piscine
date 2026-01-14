/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 10:28:51 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/21 23:28:54 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

long	ft_is_negative(long a, int e)
{
	if (a < 0)
	{
		if (e == 0)
		{
			write(1, "-", 1);
		}
		return (a * -1);
	}
	return (a);
}

void	ft_write(int a)
{
	if (a == 10 || a == 1)
	{
		write(1, "1", 1);
		if (a == 10)
		{
			write(1, "0", 1);
		}
	}
	else if (a == 0)
	{
		write(1, "0", 1);
	}
}

void	ft_putnbr(int nb)
{
	long	divison;
	long	modulo;
	long	current;
	char	result;

	divison = 1000000000;
	modulo = 10;
	ft_write(ft_is_negative(nb, 0));
	if (ft_is_negative(nb, 1) != 10 && ft_is_negative(nb, 1) != 0)
	{
		while (divison != 0)
		{
			current = 0;
			if (ft_is_negative(nb, 1) > divison && ft_is_negative(nb, 1) != 10)
			{
				current = ft_is_negative(nb, 1) / divison;
				result = '0' + (current % modulo);
				write(1, &result, 1);
			}
		divison = divison / 10;
		}
	}
}
