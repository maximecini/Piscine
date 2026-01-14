/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush_atoi.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbias <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/29 10:59:32 by jbias             #+#    #+#             */
/*   Updated: 2024/10/06 16:03:06 by jbias            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>


unsigned long long int	ft_atoi(char *str)
{
	int	i;
	unsigned long long int	nbr;
	int	j;

	j = 0;
	i = 0;
	nbr = 0;
	while (str[i] && (str[i] != ':'))
	{
		if (!((str[i] >= 9 && str[i] <= 13) || str[i] == 32
			|| (str[i] >= 48 && str[i] <= 57)))// si c'est pas un chiffre ou un space
		{
			return ("Dict Error\n");
		}	
		if ((str[i] >= 9 && str[i] <= 13) || str[i] == 32) // si c'est un space
			i++;
		else if (str[i] == '+' || str[i] == '-') 
		{
			if (str[i] == '-' && (str[i + 1] >= 48 && str[i] <= 57)) // si negatif return error
				{
					return ("Dict Error\n");
				} 
		i++;
		}
		while (str[i] >= 48 && str[i] <= 57) // recuperation des nombres et transformation en int
		{
			nbr = nbr * 10;
			nbr = nbr + (str[i] - 48);
		i++;
		}	
		if (str[i - 1] >= 48 && str[i - 1] <= 57)
		{
			while (str[i] && (str[i] != ':')) // on envois jusqu'au :
				{
					i++;
				}
		}
	}
	return (nbr);
}

/*int	main(void)
{
	printf("%d\n", ft_atoi(" ---688+-46sgasgasg-aggasg"));
	printf("%d", atoi("+++ + + -  -688+-46sgasgasg-aggasg"));
	return (0);
}*/
