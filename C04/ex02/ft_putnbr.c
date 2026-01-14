/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/01 17:40:25 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/04/01 09:21:19 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

void	ft_putchar(long unite)
{
	char	u;

	u = unite + '0';
	write(1, &u, 1);
}

void	ft_putnbr(int nb)
{
	long	number;

	number = nb;
	if (number < 0)
	{
		number *= -1;
		write(1, "-", 1);
	}
	if (number >= 9)
	{
		ft_putnbr(number / 10);
	}
	ft_putchar(number % 10);
}
/*int	main(int ac, char **av)
{
	(void)ac;
	ft_putnbr(atoi(av[1]));
}*/
