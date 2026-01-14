/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/02 02:16:47 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/04/15 13:12:18 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	valide_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == 43 || base[i] == 45)
			return (0);
		if ((base[i] > 8 && base[i] < 14) || base[i] == 32)
			return (0);
		j = 0;
		while (base[j])
		{
			if (base[i] == base[j] && j != i)
				return (0);
			j++;
		}
		i++;
	}
	if (i == 1)
		return (0);
	return (i);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int	ft_is_valide(char str, char *base)
{
	int	j;

	j = 0;
	while (base[j])
	{
		if (base[j] == str)
		{
			return (j);
		}
		j++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	result;
	int	indice;

	if (!valide_base(base))
		return (0);
	i = 0;
	result = 0;
	indice = 1;
	while ((str[i] > 8 && str[i] < 14) || str[i] == 32)
		i++;
	while (str[i] == 43 || str[i] == 45)
	{
		if (str[i] == 45)
			indice = -indice;
		i++;
	}
	while (str[i] && ft_is_valide(str[i], base) != -1)
	{
		result *= ft_strlen(base);
		result += ft_is_valide(str[i], base);
		i++;
	}
	return (result * indice);
}

/*int	main(int argc, char **argv)
{
	(void) argc;
	printf("%d", ft_atoi_base(argv[1], argv[2]));
}*/
