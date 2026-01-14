/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/05 13:50:05 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/06 16:59:53 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>
#include "struct.h"
t_dictionnaire	*past_table(t_dictionnaire dic[1000], char *file);
void print_number(t_dictionnaire *dic, int size_dico, char *value);
int ft_atoi(char *str);

int	main(int argc,char **argv)
{	
	char 	*name_file;
	int 	i = 0;
	t_dictionnaire	dic[1000];
	t_dictionnaire	*dic_p;

	if(argc == 2 || argc == 3)
	{

		if (ft_atoi(argv[1]) < 0)
		{
			write(1, "Error", 5);
			return 0;
		}
		if(argc == 3)
			name_file = argv[2];
		else
			name_file = "numbers.dict";
	
		dic_p = past_table(dic, name_file);

		print_number(dic_p, 41, argv[1]);	
	}
	return 0;
}
