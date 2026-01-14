/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 18:20:09 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/21 23:22:10 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char letter)
{
	write(1, &letter, 1);
}

void	ft_transf_number(int nombre1, int nombre2)
{
	int	dizaine_n1;
	int	unite_n1;
	int	unite_n2;
	int	dizaine_n2;

	dizaine_n1 = (nombre1 / 10) + 48;
	unite_n1 = (nombre1 % 10) + 48;
	dizaine_n2 = (nombre2 / 10) + 48;
	unite_n2 = (nombre2 % 10) + 48;
	ft_putchar(dizaine_n1);
	ft_putchar(unite_n1);
	write(1, " ", 1);
	ft_putchar(dizaine_n2);
	ft_putchar(unite_n2);
	if (nombre1 != 98)
	{
		write(1, ", ", 2);
	}
}

void	ft_print_comb2(void)
{
	int	i;
	int	d;

	i = 0;
	d = 0;
	while (i <= 98)
	{
		d = i + 1;
		while (d <= 99)
		{
			ft_transf_number(i, d);
			d++;
		}
		i++;
		d = i + 1;
	}
}
