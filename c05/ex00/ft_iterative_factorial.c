/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 17:52:11 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/19 12:03:13 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	fac;

	if (nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	fac = nb - 1;
	while (fac)
	{
		nb *= fac;
		fac--;
	}
	return (nb);
}

// int	main(void)
// {
// 	printf("-10!\t= %d\n", ft_iterative_factorial(-10));
// 	printf("-1!\t= %d\n", ft_iterative_factorial(-1));
// 	printf("-0!\t= %d\n", ft_iterative_factorial(0));
// 	printf("1!\t= %d\n", ft_iterative_factorial(1));
// 	printf("2!\t= %d\n", ft_iterative_factorial(2));
// 	printf("3!\t= %d\n", ft_iterative_factorial(3));
// 	printf("4!\t= %d\n", ft_iterative_factorial(4));
// 	printf("5!\t= %d\n", ft_iterative_factorial(5));
// 	printf("50!\t= %d\n", ft_iterative_factorial(50));
// 	return (0);
// }