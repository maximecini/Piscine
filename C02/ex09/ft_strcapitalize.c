/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/25 20:47:44 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/09/26 19:04:49 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char str)
{
	if (str < '0' || str > '9')
		return (0);
	return (1);
}

int	ft_str_is_alpha(char str)
{
	if ((str < 'A' || str > 'Z') && (str < 'a' || str > 'z'))
		return (0);
	return (1);
}

int	ft_str_is_lowercase(char str)
{
	if (str < 'A' || str > 'Z')
		return (0);
	return (1);
}

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] > 64 && str[i] < 91)
		{
			str[i] = str[i] + 32;
		}
	i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	str = ft_strlowcase(str);
	while (str[i])
	{
		if (!ft_str_is_alpha(str[i - 1]) && ! ft_str_is_numeric(str[i - 1]))
		{
			if (ft_str_is_alpha(str[i]) && str[i] != 32)
				str[i] = str[i] - 32;
		}	
		i++;
	}
	return (str);
}
