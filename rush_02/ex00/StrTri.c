/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   StrTri.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbias <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/06 09:19:39 by jbias             #+#    #+#             */
/*   Updated: 2024/10/06 16:34:46 by jbias            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	triStr(char *str)
{
	int	i;
	int	k;

	i = 0;
	while (str[i])
	{	
		while (str[i] != '\n' || str[i] != '\0')
		{
			k = 0;			// on prend chaque chaine de caracteres
			while (str[i] >= 32 && str[i] <= 126)
			{
			// print dans dic.[k] = str[i];
				k++;
				i++;
                      			    // on met un seul espace entre chaque chaine apres incrementation
				if ((str[i] < 32 || str[i] > 126)
					&& str[i] != '\n')
				{
					//print = ' ';
				k++;
				}	//on sait qu'on est une un space donc on peut k++ et reboucler
			}
		i++;
		}
				//on remplace l'espace entre le dernier mot et le \O\n si il y en a un par un \O
		if (str[i - 1] == ' ')
		{
			//print = '\0';
		}
	}
	if(str[i] == '\n')
	{
		i++;
	}
}
