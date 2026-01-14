/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 11:10:26 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/30 20:38:59 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>
#include <unistd.h>

int	verify_str(char *str, char *to_find)
{
	int	i;

	i = 0;
	while (to_find[i])
	{
		if (to_find[i] != str[i])
			return (0);
		i++;
	}
	return (1);
}

char	*ft_strstr(char *str, char *to_find)
{
	int	i;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (*str)
	{	
		if (*str == to_find[0] && verify_str(str, to_find))
		{
			return (str);
		}
		str++;
	}
	return (NULL);
}

/*int main(int argc, char **argv) {
	if (argc == 3)
    	{
		printf("%s\n" ,  ft_strstr(argv[1], argv[2]));
    		printf("%s\n" ,  strstr(argv[1], argv[2]));
	}    
	return 0;
}*/
