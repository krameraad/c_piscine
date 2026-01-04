/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:03:19 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/19 13:18:27 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	while (nb > 0)
	{
		nb -= i;
		i += 2;
	}
	if (nb < 0)
		return (0);
	return ((i / 2));
}

// int	main(void)
// {
// 	printf("Square root of -10:\t %d\n", ft_sqrt(-10));
// 	printf("Square root of -1:\t %d\n", ft_sqrt(-1));
// 	printf("Square root of 0:\t %d\n", ft_sqrt(0));
// 	printf("Square root of 1:\t %d\n", ft_sqrt(1));
// 	printf("Square root of 2:\t %d\n", ft_sqrt(2));
// 	printf("Square root of 3:\t %d\n", ft_sqrt(3));
// 	printf("Square root of 4:\t %d\n", ft_sqrt(4));
// 	printf("Square root of 9:\t %d\n", ft_sqrt(9));
// 	printf("Square root of 16:\t %d\n", ft_sqrt(16));
// 	printf("Square root of 17:\t %d\n", ft_sqrt(17));
// 	return (0);
// }