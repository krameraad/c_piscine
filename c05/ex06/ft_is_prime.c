/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:19:40 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/19 18:09:13 by ekramer          ###   ########.fr       */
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

// int	main(void)
// {
// 	printf("Primality of -5 \t= %d\n", ft_is_prime(-5));
// 	printf("Primality of 0 \t\t= %d\n", ft_is_prime(0));
// 	printf("Primality of 1 \t\t= %d\n", ft_is_prime(1));
// 	printf("Primality of 2 \t\t= %d\n", ft_is_prime(2));
// 	printf("Primality of 3 \t\t= %d\n", ft_is_prime(3));
// 	printf("Primality of 4 \t\t= %d\n", ft_is_prime(4));
// 	printf("Primality of 5 \t\t= %d\n", ft_is_prime(5));
// 	printf("Primality of 7 \t\t= %d\n", ft_is_prime(7));
// 	printf("Primality of 10 \t= %d\n", ft_is_prime(10));
// 	return (0);
// }