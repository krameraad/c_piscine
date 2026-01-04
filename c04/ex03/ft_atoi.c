/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 13:12:54 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/18 17:30:58 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

// If tested character is whitespace, returns character's value.
// If tested character is not whitespace, returns 0.
//
// White-space characters: '\t' '\n' '\v' '\f' '\r' (9 -> 13) and ' ' (32)
int	check_whitespace_char(char c)
{
	if ((c >= 9 && c <= 13) || c == 32)
		return (c);
	return (0);
}

// Convert an array to an integer.
//
// Step-by-step:
// - Leading whitespace characters are discarded.
// - Each minus sign after whitespace inverts the sign.
// - Plus signs are also discarded.
// - Counts up all digits up to the first non-numeric character.
int	ft_atoi(char *str)
{
	int	sign;
	int	total;
	int	i;

	sign = 1;
	total = 0;
	i = 0;
	while (check_whitespace_char(str[i]))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		total = (total * 10) + str[i] - '0';
		i++;
	}
	return (total * sign);
}

// int	main(void)
// {
// 	printf("%d", ft_atoi("    ---+--+1\n2-34ab567"));
// 	return (0);
// }