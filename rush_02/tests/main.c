/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbias <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/06 09:44:59 by jbias             #+#    #+#             */
/*   Updated: 2024/10/06 11:02:45 by jbias            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//charger le fichier rush_atoi.c
//charger fichier StrTri.c


int	main(argc, **argv)
{
	int		i;
	int		j;
	int		k;
	unsigned long long int		value;
	int		dico;
	int		index;
	char	sep;

	i = 0;
	j = 0;
	dico = 1;
	index = 0;
	while (buffer[i])
	{
		t_dic[index] = index;
		k = 0;
		rush_atoi(buffer[i]);

		if (*nbr >= 0)
		{
			value = *nbr;
			t_dic[dico] = value;
			while (buffer[i][k] != ':')
			{
				k++;
				j++;
			}
		}
		if (*nbr >= 0 && buffer[i][k] == ':')
		{
			i++;
			while (buffer[i] && (buffer[i][k] != '\n'))
			{
				TriStr(buffer[i]);
			}
		}
	i++;
	index++;
	}	

}
