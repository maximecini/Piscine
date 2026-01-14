/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/26 16:30:08 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/26 19:29:44 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(unsigned char a)
{
	write(1, &a, 1);
}

char	ft_cast_deci_exa(int i)
{
	char	*base;

	base = "0123456789abcdef";
	return (base[i]);
}

int	ft_str_is_printable(char a)
{
	if (a < 32 || a > 126)
		return (0);
	return (1);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!ft_str_is_printable(str[i]))
		{
			write(1, "\\", 1);
			ft_putchar(ft_cast_deci_exa(((unsigned char)str[i]) / 16));
			ft_putchar(ft_cast_deci_exa(((unsigned char)str[i]) % 16));
		}
		else
		{
			ft_putchar(str[i]);
		}
		i++;
	}	
}
