/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 11:39:31 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/19 18:08:27 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	fac;

	fac = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (power > 1)
	{
		nb *= fac;
		power--;
	}
	return (nb);
}

// int	main(void)
// {
// 	printf("-10^ 2\t= %d\n", ft_iterative_power(-10, 2));
// 	printf("-10^ 3\t= %d\n", ft_iterative_power(-10, 3));
// 	printf("0  ^ 2\t= %d\n", ft_iterative_power(0, 2));
// 	printf("0  ^ 6\t= %d\n", ft_iterative_power(0, 6));
// 	printf("0  ^ 0\t= %d\n", ft_iterative_power(0, 0));
// 	printf("1  ^ 0\t= %d\n", ft_iterative_power(1, 0));
// 	printf("10 ^ 0\t= %d\n", ft_iterative_power(10, 0));
// 	printf("1  ^ 3\t= %d\n", ft_iterative_power(1, 3));
// 	printf("2  ^ 3\t= %d\n", ft_iterative_power(2, 3));
// 	printf("2  ^ 4\t= %d\n", ft_iterative_power(2, 4));
// 	printf("2  ^ -4\t= %d\n", ft_iterative_power(2, -4));
// 	return (0);
// }
