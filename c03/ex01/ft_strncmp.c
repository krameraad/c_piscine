/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 12:14:39 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/16 14:56:19 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, size_t n)
{
	unsigned int	i;

	i = 0;
	while ((s1[i] || s2[i]) && i < n)
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

// int	main(void)
// {
// 	printf("%d\n", ft_strncmp("ABC", "ABC", 3));
// 	printf("%d\n", ft_strncmp("ABC", "AB", 3));
// 	printf("%d\n", ft_strncmp("ABA", "ABZ", 5));
// 	printf("%d\n", ft_strncmp("ABJ", "ABC", 3));
// 	printf("%d\n", ft_strncmp("\201", "A", 3));
// 	printf("%d\n", ft_strncmp("ABC", "AB", 5));
// 	printf("%d\n", ft_strncmp("ABC", "AB", 2));
// 	return (0);
// }