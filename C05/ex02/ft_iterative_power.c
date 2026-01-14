/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/03 20:07:03 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/07 12:10:20 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	current;

	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	i = 0;
	current = nb;
	while (i < power - 1)
	{
		nb *= current;
		i++;
	}
	return (nb);
}
