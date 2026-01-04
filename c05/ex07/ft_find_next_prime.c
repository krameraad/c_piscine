/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 16:47:38 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/19 18:09:22 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

// Calculate whether n is a prime or not.
int	ft_is_prime(int nb)
{
	int	i;

	if (nb <= 1)
		return (0);
	i = 2;
	while (i < nb)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

// Find the next prime number greater than or equal to n.
int	ft_find_next_prime(int nb)
{
	if (ft_is_prime(nb))
		return (nb);
	return (ft_find_next_prime(nb + 1));
}

// int	main(void)
// {
// 	printf("Find next prime:\n");
// 	printf("-5 \t\t= %d\n", ft_find_next_prime(-5));
// 	printf("0 \t\t= %d\n", ft_find_next_prime(0));
// 	printf("1 \t\t= %d\n", ft_find_next_prime(1));
// 	printf("2 \t\t= %d\n", ft_find_next_prime(2));
// 	printf("3 \t\t= %d\n", ft_find_next_prime(3));
// 	printf("4 \t\t= %d\n", ft_find_next_prime(4));
// 	printf("5 \t\t= %d\n", ft_find_next_prime(5));
// 	printf("7 \t\t= %d\n", ft_find_next_prime(7));
// 	printf("10 \t\t= %d\n", ft_find_next_prime(10));
// 	return (0);
// }
