/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 20:15:21 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/21 23:00:55 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}		

void	ft_print_reverse_alphabet(void)
{
	int	i;

	i = 'z';
	while (i >= 97)
	{
		ft_putchar(i);
		i--;
	}
}
