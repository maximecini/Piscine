/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 11:28:42 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/09 15:17:44 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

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

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	length;

	length = ft_strlen(dest);
	i = 0;
	while (src[i])
	{
		dest[length] = src[i];
		length ++;
		i++;
	}
	return (dest);
}

char	*ft_concate(char *str, char **strs, int size, char *sep)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (i != 0)
			str = ft_strcat(str, sep);
		str = ft_strcat(str, strs[i]);
		i++;
	}
	return (str);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		l;
	char	*str;

	i = 0;
	l = ft_strlen(sep) * size;
	while (i < size)
	{
		l += ft_strlen(strs[i]);
		i++;
	}
	str = malloc((l + 1) * sizeof(char));
	if (size == 0)
	{
		str[0] = '\0';
		return (str);
	}
	str = ft_concate(str, strs, size, sep);
	str[l] = '\0';
	return (str);
}
/*
#include <stdio.h>
int	main()
{
	char	*sep;
	char	*str[10];
	char	*dest;

	str[0] = "bonjour\0";
	str[1] = "tu\0";
	str[2] = "fais\0";
	str[3] = "quoi\0";
	sep = "--";

	dest = ft_strjoin(4, str, sep);
	printf("%s",dest);
	free(dest);
}*/
