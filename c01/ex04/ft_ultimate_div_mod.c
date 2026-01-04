/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 12:59:33 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/08 13:11:10 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b);

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}

// int	main(void)
// {
// 	int	i;
// 	int	j;
// 	int	*a = &i;
// 	int	*b = &j;

// 	*a = 11;
// 	*b = 2;
// 	printf("%d", *a);
// 	printf(" divided by ");
// 	printf("%d", *b);
// 	ft_ultimate_div_mod(a, b);
// 	printf("\nDivision result: ");
// 	printf("%d", *a);
// 	printf(", modulo result: ");
// 	printf("%d", *b);
// 	return (0);
// }
