/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 17:32:54 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/09 17:24:47 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_duplicates(char a, char b, char c)
{
	if (a == b || a == c || b == c)
		return (0);
	return (1);
}

int	check_ascending_order(char a, char b, char c)
{
	if (a < b && b < c)
		return (1);
	return (0);
}

void	loop_numbers(char a, char b, char c)
{
	while (a <= '9')
	{
		while (b <= '9')
		{
			while (c <= '9')
			{
				if (check_duplicates(a, b, c) && check_ascending_order(a, b, c))
				{
					write(1, &a, 1);
					write(1, &b, 1);
					write(1, &c, 1);
					if (a != '7')
						write(1, ", ", 2);
				}
				c++;
			}
			c = '0';
			b++;
		}
		b = '0';
		a++;
	}
}

void	ft_print_comb(void)
{
	char	a;
	char	b;
	char	c;

	a = '0';
	b = '0';
	c = '0';
	loop_numbers(a, b, c);
}

// int	main(void)
// {
// 	ft_print_comb();
// 	return (0);
// }
