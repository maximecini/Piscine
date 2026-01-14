/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 10:49:32 by rcini-ha          #+#    #+#             */
/*   Updated: 2024/10/10 15:19:07 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_strncmp(char *s1, char *s2, unsigned int n )
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while ((s1[i] == s2[i] && (s1[i] && s2[i]) && i < n))
	{
		i++;
	}
	if (i < n)
		return (s1[i] - s2[i]);
	else
		return (0);
}

char	**ft_split(char *str, char *charset)
{
	int		i;
	char	*tab;
	int		l;
	int		nb_charset;
	int		j;

	i = 0;
	l = ft_strlen(charset);
	nb_charset = 0;
	while (str[i])
	{
		j = 0;
		while (stri == charset[j])
		{
			j++;
		}	
		if (j == l)
		{	
		}
		i++;
	}	
}
