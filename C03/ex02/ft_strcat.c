/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/30 09:50:00 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/30 20:02:31 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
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
	dest[length] = '\0';
	return (dest);
}

/*int	main()
{
	char *stri = "asd";
	char  str[] = "default";	
	char  str1[] = "default";	
	printf("%s\n", strcat(str, "manger"));	
	printf("%s\n", ft_strcat(str1, "manger"));	
}*/
