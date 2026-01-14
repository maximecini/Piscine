/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 12:51:32 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/30 20:43:31 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <string.h>
#include <stdio.h>
#include <bsd/string.h>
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

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	dest_size;
	unsigned int	src_size;
	unsigned int	j;

	dest_size = ft_strlen(dest);
	src_size = ft_strlen(src);
	i = 0;
	j = dest_size;
	if (size <= dest_size)
		return (src_size + size);
	while (src[i] && i < size - dest_size -1)
	{
		dest[j] = src[i];
		j++;
		i++;
	}
	dest[j] = '\0';
	return (dest_size + src_size);
}

/*int	main(int argc, char **argv)
{
	char dst[8] = "dst";
	char dst2[8] = "dst";

	if (argc == 3)
	{
		printf("%i\n", ft_strlcat(dst, argv[1], atoi(argv[2])));
		printf("%s\n", dst);
		printf("%zu\n", strlcat(dst2, argv[1], atoi(argv[2])));
		printf("%s\n", dst2);
	}
}*/
