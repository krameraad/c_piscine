/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 12:24:26 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/08 12:57:05 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod);

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

// int	main(void)
// {
// 	int	a;
// 	int	b;
// 	int	div_result;
// 	int	mod_result;
// 	int	*div = &div_result;
// 	int	*mod = &mod_result;

// 	a = 11;
// 	b = 2;
// 	ft_div_mod(a, b, div, mod);
// 	printf("%d", a);
// 	printf(" divided by ");
// 	printf("%d", b);
// 	printf("\nDivision result: ");
// 	printf("%d", *div);
// 	printf(", modulo result: ");
// 	printf("%d", *mod);
// 	return (0);
// }
