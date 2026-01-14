/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 17:11:59 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/09 06:56:55 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	lenght(char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strdup(char *src)
{
	char	*src_copy;
	int		l;
	int		i;

	l = lenght(src);
	src_copy = malloc ((l + 1) * sizeof(char));
	i = 0;
	while (src[i])
	{
		src_copy[i] = src[i];
		i++;
	}
	src_copy[i] = '\0';
	return (src_copy);
}
/*
#include <stdio.h>

int	main(int ac,char **av)
{
	(void) ac;
	char	*cpy;

	cpy = ft_strdup(av[1]);
	av[1] ="ttr";
	printf("%s", cpy);
	free(cpy);
}*/
