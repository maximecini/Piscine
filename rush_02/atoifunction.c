/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoifunction.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbias <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/06 09:19:39 by jbias             #+#    #+#             */
/*   Updated: 2024/10/06 10:45:42 by jbias            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	triStr(char *str)

	while (str[j])
	{
		k = 0;
// si ca comence pas par un chiffre, ligne suivante
		if (((str[j] >= '0' && str[j] <= '9')
			&& buffer[j - 1] == '\n')
			|| buffer[j] == 0)
		{
			while (buffer[j] != ':')
			{
				while (buffer[j] >= '0' && buffer[j] <= '9')
				{
					tab[i][k] = buffer[j];
					k++;
					j++;
				}
                                // reboucle jusqu'a : pour gerer les chiffres comme atoi et jump direct aux : 
				while (buffer[j] != ':')
				{
					j++;
				}
                                // besoin de j-- car il va y avoir un j++ en trop apres le if
				if (buffer[j] == ':')
				{
					j--;
				}
			j++;
			}
			tab[i][k] = ':';
			j++;
			k++;
			while (buffer[j] != '\n')
			{
                                // on prend chaque chaine de caracteres
				while (buffer[j] >= 32 && buffer[j] <= 126)
				{
					tab[i][k] = buffer[j];
					k++;
					j++;
                                        // on met un seul espace entre chaque chaine apres incrementation
					if ((buffer[j] < 32 || buffer[j] > 126)
						&& buffer[j] != '\n')
					{
						tab[i][k] = ' ';
					}//on sait qu'on est une un space donc on peut j++ et reboucler
				}
			if (buffer[j] != '\n')
			{
				j++;
			}
			}//on remplace l'espace entre le dernier mot et le \O\n si il y en a un  par \O
			if (buffer[j - 1] == ' ')
			{
				tab[i][k] = '\0';
			}
			tab[i][k] = '\0';
		}
		if(buffer[j] == '\n')
		{
			i++;
		}
		j++;
	}
