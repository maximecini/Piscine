/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 07:43:26 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/22 10:13:04 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char letter)
{
	write(1, &letter, 1);
}

void	print_number(int c, int d, int u, int t)
{
	int	dizaine;
	int	centaine;
	int	unite;

	dizaine = d + 48;
	centaine = c + 48;
	unite = u + 48;
	ft_putchar(centaine);
	ft_putchar(dizaine);
	ft_putchar(unite);
	if (t == 1)
	{
		write(1, ",", 1);
		write(1, " ", 1);
	}
}

void	ft_print_comb(void)
{
	int	c;
	int	u;
	int	d;

	c = 0;
	u = 0;
	d = 0;
	while (c < 7)
	{
		d = c + 1;
		while (d < 8)
		{
			u = d + 1;
			while (u < 9)
			{
				print_number (c, d, u, 1);
				u++;
			}
			print_number(c, d, u, 1);
			d++;
		}
		print_number(c, d, u, 1);
		c++;
	}
	print_number(c, d, u, 0);
}
