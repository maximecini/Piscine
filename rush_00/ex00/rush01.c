/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agenisse <agenisse@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 13:30:42 by agenisse          #+#    #+#             */
/*   Updated: 2024/09/21 15:25:17 by agenisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ligne(int x, char cg, char cd, char corps)
{
	int	j;

	j = 0;
	ft_putchar(cg);
	while (j < (x - 2))
	{
		ft_putchar(corps);
		j++;
	}
	if (x > 1)
	{
		ft_putchar(cd);
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	i;

	i = 0;
	if (x > 0 && y > 0)
	{
		ligne(x, '/', '\\', '*' );
		while (i < (y - 2))
		{
			ligne(x, '*', '*', ' ' );
			i++;
		}
		if (y > 1)
		{
			ligne(x, '\\', '/', '*' );
		}
	}
}
