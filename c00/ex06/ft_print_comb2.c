/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 17:26:14 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/16 11:37:34 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	increment_pair(int *a, int *b)
{
	char	c;

	++*b;
	if (*b > 99)
	{
		++*a;
		*b = *a + 1;
	}
	c = (*a / 10) + 48;
	write(1, &c, 1);
	c = (*a % 10) + 48;
	write(1, &c, 1);
	write(1, " ", 1);
	c = (*b / 10) + 48;
	write(1, &c, 1);
	c = (*b % 10) + 48;
	write(1, &c, 1);
	if (*a != 98)
		write(1, ", ", 2);
}

void	ft_print_comb2(void)
{
	int	pair1;
	int	pair2;

	pair1 = 0;
	pair2 = 0;
	while (pair1 != 98)
		increment_pair(&pair1, &pair2);
}

// int	main(void)
// {
// 	ft_print_comb2();
// 	return (0);
// }
