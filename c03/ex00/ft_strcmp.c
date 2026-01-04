/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekramer <ekramer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 12:14:39 by ekramer           #+#    #+#             */
/*   Updated: 2025/06/16 14:56:12 by ekramer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

// int	main(void)
// {
// 	printf("%d\n", ft_strcmp("ABC", "ABC"));
// 	printf("%d\n", ft_strcmp("ABC", "AB"));
// 	printf("%d\n", ft_strcmp("ABA", "ABZ"));
// 	printf("%d\n", ft_strcmp("ABJ", "ABC"));
// 	printf("%d\n", ft_strcmp("\201", "A"));
// 	return (0);
// }