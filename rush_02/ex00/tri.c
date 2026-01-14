/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tri.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbias <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/05 14:51:38 by jbias             #+#    #+#             */
/*   Updated: 2024/10/06 16:24:14 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <fcntl.h>
#include <unistd.h>
#include "struct.h"

t_dictionnaire	*past_table(t_dictionnaire dic[1000], char *file)
{
	int	fildes;
	int	reads;
	int	i;
	int	j;
	int	k;
	int	l;
	int	m;
	i = 0;
	j = 0;
	fildes = open(file, O_RDWR);
	if (fildes == -1)
	{
		printf("Error");
		exit(1);
	}

	char buffer[10000];
	reads = read(fildes, buffer, sizeof(buffer));
	
	k = 0;
	while (buffer[j] != '\0')
	{
		l = 0;
		while (buffer[j] != ':')
		{
			if (buffer[j] >= '0' && buffer[j] <= '9')			{	 
				dic[i].int_value[l] = buffer[j];
			}
			l++;
			j++;
		}

		j++;
		m = 0;
		while (buffer[j] != '\n')
		{
			dic[i].str[m] = buffer[j];
			j++;
			m++;
		}	
		i++;
		k++;
		j++;
	}
	i = 0;
	return dic;

}
